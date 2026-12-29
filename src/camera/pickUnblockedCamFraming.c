#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x18]; s16 x, y, z; } Info;
typedef struct { s32 p0; Info *info; u8 p8[0x10]; V at; u8 p24[0x20]; f32 yaw; u8 p48[0xC]; u32 dist; } Actor;
typedef struct {
    V eye;                  /* 0C */
    V eyeTo;                /* 18 */
    u8 p24[0x24];
    f32 yaw;                /* 48 */
    u8 p4C[4];
    f32 height;             /* 50 */
    u8 p54[6];
    s16 h5A;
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
    V probe;                /* BC */
    u8 pC8[0xA8];
    Actor *a;               /* 170 */
    Actor *b;               /* 174 */
    Info *who;              /* 178 */
    u8 p17C[0x1C];
    s32 flags;              /* 198 */
} Cam;
extern Cam camState;
extern u16 camFlags;
void setObjLinkedSlot(void *, s32);
Actor *getPlayer(void);
s32 moveBlocked(f32 *, f32 *, u8);
f32 atan2Rad(f32, f32);
f32 cosRad(f32);
f32 sinRad(f32);
void rotateVec2Deg(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);

static inline void setYawFromLook(void) {
    camState.yaw = wrapAngleDeg(atan2Rad(camState.look.z - camState.eye.z, camState.eye.x - camState.look.x) * 180.0f / 3.14159265358979323846 + 270.0);
}
static inline u8 isCamBlocked(void) {
    if ((u8) moveBlocked(&camState.lookTo.x, &camState.eyeTo.x, 1) || (u8) moveBlocked(&camState.lookTo.x, &camState.a->at.x, 1) || (u8) moveBlocked(&camState.lookTo.x, &camState.b->at.x, 1)) {
        return 1;
    }
    return 0;
}

/* Picks a camera framing for the two actors (a and b) or, when they are far apart, for the
   camera's who point. Tries a framing on each side of the actor, and returns 1 if one of
   them is not blocked by geometry, 0 otherwise. */
s32 pickUnblockedCamFraming(void) {
    f32 dist2;
    f32 sinYaw, cosYaw;
    f32 radius;
    Info *info;
    V offset;

    camFlags = 0;
    camState.fov = 55.0f;
    if (camState.a == getPlayer()) {
        dist2 = camState.b->dist;
    } else if (camState.b == getPlayer()) {
        dist2 = camState.a->dist;
    } else {
        dist2 = (camState.a->at.x - camState.b->at.x) * (camState.a->at.x - camState.b->at.x) + (camState.a->at.z - camState.b->at.z) * (camState.a->at.z - camState.b->at.z);
    }
    if (dist2 < 8100.0f || (camState.flags & 8)) {
        camState.flags |= 8;
        setObjLinkedSlot(camState.a, 0);
        info = camState.b->info;
        sinYaw = sinRad((camState.b->yaw + 30.0f) * 3.14159265358979323846 / 180.0);
        radius = 90.0f;
        cosYaw = cosRad((camState.b->yaw + 30.0f) * 3.14159265358979323846 / 180.0);
        camState.probe.x = camState.lookTo.x = camState.b->at.x + sinYaw * radius;
        camState.probe.y = camState.lookTo.y = info->y;
        camState.probe.z = camState.lookTo.z = camState.b->at.z + cosYaw * radius;
        camState.eyeTo.x = info->x;
        camState.eyeTo.y = info->y;
        camState.eyeTo.z = info->z;
        if (!isCamBlocked()) {
            return 1;
        }
        sinYaw = sinRad((camState.b->yaw - 30.0f) * 3.14159265358979323846 / 180.0);
        cosYaw = cosRad((camState.b->yaw - 30.0f) * 3.14159265358979323846 / 180.0);
        camState.probe.x = camState.lookTo.x = camState.b->at.x + sinYaw * radius;
        camState.probe.y = camState.lookTo.y = info->y;
        camState.probe.z = camState.lookTo.z = camState.b->at.z + cosYaw * radius;
        camState.eyeTo.x = camState.eye.x = info->x;
        camState.eyeTo.y = camState.eye.y = info->y;
        camState.eyeTo.z = camState.eye.z = info->z;
        return !isCamBlocked();
    }
    setObjLinkedSlot(camState.a, 0xFF);
    offset.x = 0.0f;
    offset.z = 57.0f;
    rotateVec2Deg(camState.a->yaw - 132.0f, &offset.x, &offset.z);
    camState.probe.x = camState.look.x = camState.lookTo.x = camState.who->x + offset.x;
    camState.probe.y = camState.look.y = camState.lookTo.y = camState.who->y;
    camState.probe.z = camState.look.z = camState.lookTo.z = camState.who->z + offset.z;
    offset.x = 0.0f;
    offset.z = 100.0f;
    rotateVec2Deg(camState.a->yaw + 24.0f, &offset.x, &offset.z);
    camState.eye.x = camState.eyeTo.x = camState.look.x + offset.x;
    camState.eye.y = camState.eyeTo.y = camState.who->y;
    camState.eye.z = camState.eyeTo.z = camState.look.z + offset.z;
    setYawFromLook();
    if (!isCamBlocked()) {
        return 1;
    }
    offset.x = 0.0f;
    offset.z = 57.0f;
    rotateVec2Deg(camState.a->yaw + 132.0f, &offset.x, &offset.z);
    camState.probe.x = camState.look.x = camState.lookTo.x = camState.who->x + offset.x;
    camState.probe.y = camState.look.y = camState.lookTo.y = camState.who->y;
    camState.probe.z = camState.look.z = camState.lookTo.z = camState.who->z + offset.z;
    offset.x = 0.0f;
    offset.z = 100.0f;
    rotateVec2Deg(camState.a->yaw - 24.0f, &offset.x, &offset.z);
    camState.eye.x = camState.eyeTo.x = camState.look.x + offset.x;
    camState.eye.y = camState.eyeTo.y = camState.who->y;
    camState.eye.z = camState.eyeTo.z = camState.look.z + offset.z;
    setYawFromLook();
    return !isCamBlocked();
}
