#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getPlayer(void);
void clearCameraMode(s32);
void camSetPathPoint(s32, s16, s32, s32);
void setCameraRail(void *, s16);
typedef struct CamRegion { s16 type; s16 param; s16 x0; s16 unk6; s16 z0; s16 x1; s16 unkC; s16 z1; } CamRegion;
typedef struct CamRegionTable { s32 count; CamRegion *list; } CamRegionTable;
typedef struct Obj { char pad0[0x18]; f32 x; f32 y; f32 z; } Obj;
typedef struct CamTargetState { Obj *obj; char pad[0x14]; s16 cur; } CamTargetState;
extern CamTargetState camTarget;
extern CamRegionTable *camPathTable;

/* Finds the camera region the target object is in. Entering a type 1 region sets its path point, entering a type 2 region sets its rail. Leaving all regions clears the current region. */
void updateCameraRegion(void) {
    s32 i;
    CamRegion *region = camPathTable->list;

    for (i = 0; i < camPathTable->count; i++, region++) {
        if (((f32) region->x0 < camTarget.obj->x) && (camTarget.obj->x < (f32) region->x1)
            && ((f32) region->z0 < camTarget.obj->z) && (camTarget.obj->z < (f32) region->z1)) {
            if (camTarget.cur != i) {
                if (region->type == 1) {
                    camTarget.cur = i;
                    camSetPathPoint(getPlayer(), region->param, -1, 0);
                    i = camPathTable->count;
                }
                if (region->type == 2) {
                    camTarget.cur = i;
                    setCameraRail(camTarget.obj, region->param);
                }
            }
            return;
        }
        if (camTarget.cur == i) {
            clearCameraMode(8);
            clearCameraMode(4);
        }
    }
    camTarget.cur = -1;
}
