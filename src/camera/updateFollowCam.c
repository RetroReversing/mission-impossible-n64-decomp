#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct {
    V eye;                  /* 0C */
    V eyeTo;                /* 18 */
    u8 p24[0x24];
    f32 yaw;                /* 48 */
    u8 p4C[4];
    f32 height;             /* 50 */
    u8 p54[8];
    u16 mode;               /* 5C */
    u8 p5E[2];
    f32 fov;                /* 60 */
    u8 p64[0xC];
    f32 zoom;               /* 70 */
    f32 fovTo;              /* 74 */
    u8 p78[4];
    void *obj;              /* 7C */
    s16 *pos;               /* 80 */
    u8 p84;
    s8 b85;
    u8 b86;
    u8 b87;
    u8 b88;
    u8 b89;
    u8 b8A;
    u8 b8B;
    u8 p8C[8];
    s16 h94;
    u8 p96[6];
    s16 kind;               /* 9C */
    u8 p9E[6];
    V look;                 /* A4 */
    V lookTo;               /* B0 */
} Cam;
extern Cam camState;
extern u16 camFollowSuppressFlags;
extern u8 camUseOverride;
void setObjLinkedSlot(void *, s32);
u16 getMenuDirsHeld(void);
void *getPlayer(void);
f32 wrapAngleDeg(f32);
void clearCameraMode(u16);
void updateCamera(u8, s16);
s32 resolveSweepPosition(s16 *, f32 *, f32 *, f32 *, void **, u8);
f32 atan2Rad(f32, f32);
void rotateVec2Deg(f32, f32 *, f32 *);

static inline void setYawFromLook(void) {
    camState.yaw = wrapAngleDeg(atan2Rad(camState.look.z - camState.eye.z, camState.eye.x - camState.look.x) * 180.0f / 3.14159265358979323846 + 270.0);
}
static inline void offsetByYaw(f32 *x, f32 *z, f32 a, f32 b) {
    if (camState.kind == 0 || ((camState.mode & 0x20) && camState.mode < 0x40) || ((camState.mode & 0x100) && camState.mode < 0x200)) {
        camState.yaw = ((f32 *) camState.obj)[17] + 180.0f;
        camState.yaw = wrapAngleDeg(camState.yaw);
    }
    *x = a;
    *z = b;
    rotateVec2Deg(camState.yaw, x, z);
}

static inline void moveEyeTo(f32 x, f32 y, f32 z, s16 n) {
    camState.eyeTo.x = x;
    camState.eyeTo.y = y;
    camState.eyeTo.z = z;
    camState.eye.x += (x - camState.eye.x) / n;
    if (camState.mode == 0 && camState.b8B != 0) {
        camState.eye.y = y;
    } else {
        camState.eye.y += (y - camState.eye.y) / n;
    }
    camState.eye.z += (z - camState.eye.z) / n;
}

/* Updates the follow camera: aims the look point at the player, places the eye behind them
   (sweeping against walls), and eases the field of view and zoom. */
void updateFollowCam(void) {
    f32 camOffset[2];
    f32 sweptPos[3];
    void *sweepHit;

    setObjLinkedSlot(getPlayer(), 0x64);
    camState.b85 = 0;
    camState.kind = 0;
    camState.h94 = -1;
    if ((camState.mode & 8) && camUseOverride == 0) {
        clearCameraMode(8);
    }
    if ((camState.mode & 4) && camState.b86 == 0) {
        clearCameraMode(4);
    }
    offsetByYaw(&camOffset[0], &camOffset[1], -20.0f, 60.0f);
    if (camState.mode & 0x100) {
        camState.lookTo.x = camState.pos[12];
        camState.lookTo.y = camState.pos[13] - 9.75f;
        camState.lookTo.z = camState.pos[14];
    } else {
        camState.lookTo.x = camState.pos[12] + camOffset[0];
        camState.lookTo.y = camState.pos[13] + camState.height;
        camState.lookTo.z = camState.pos[14] + camOffset[1];
    }
    offsetByYaw(&camOffset[0], &camOffset[1], 0.0f, 100.0f);
    if (camState.mode < 0x40 && !(camFollowSuppressFlags & 1)) {
        updateCamera(1, 1);
        moveEyeTo(camState.pos[12] - camOffset[0], camState.pos[13] + 10.0f - (camState.height - 10.0f) * 5.0f / 3.0f, camState.pos[14] - camOffset[1], 1);
    } else {
        camState.eye.x = camState.eyeTo.x = camState.pos[12] - camOffset[0];
        camState.eye.y = camState.eyeTo.y = camState.pos[13] + 10.0f - (camState.height - 10.0f) * 5.0f / 3.0f;
        camState.eye.z = camState.eyeTo.z = camState.pos[14] - camOffset[1];
        if ((u8) resolveSweepPosition(&camState.kind, &camState.eyeTo.x, &camState.lookTo.x, sweptPos, &sweepHit, 1)) {
            camState.lookTo.x = sweptPos[0];
            camState.lookTo.y = sweptPos[1];
            camState.lookTo.z = sweptPos[2];
        }
        camState.look.x = camState.lookTo.x;
        camState.look.y = camState.lookTo.y;
        camState.look.z = camState.lookTo.z;
    }
    if (camState.b88 == 0) {
        camState.look.x = camState.lookTo.x;
        camState.look.y = camState.lookTo.y;
        camState.look.z = camState.lookTo.z;
        camState.eye.x = camState.pos[12] - camOffset[0];
        camState.eye.y = camState.pos[13] + 10.0f;
        camState.eye.z = camState.pos[14] - camOffset[1];
    }
    camState.b88 = 1;
    setYawFromLook();
    if (getMenuDirsHeld() & 8) {
        camState.fov += (camState.fovTo - camState.fov) / 7.0f;
    } else {
        camState.fov += (55.0f - camState.fov) / 7.0f;
    }
    camState.zoom = (camState.fov + 25.0f) / 80.0f;
}
