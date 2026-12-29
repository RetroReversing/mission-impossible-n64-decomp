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
s32 moveBlocked(f32 *, f32 *, u8);
void rotateVec2Deg(f32, f32 *, f32 *);

static inline u8 camPathBlocked(void) {
    if ((u8) moveBlocked(&camState.lookTo.x, &camState.eyeTo.x, 1) || (u8) moveBlocked(&camState.lookTo.x, &camState.a->at.x, 1) || (u8) moveBlocked(&camState.lookTo.x, &camState.b->at.x, 1)) {
        return 1;
    }
    return 0;
}

/* Puts the two-shot camera beside the midpoint of actors a and b, on the side
 * that frames them better. Tries the other side if the first is blocked, and
 * gives up (returns 0) if both are. */
s32 placeTwoShotCamera(void) {
    V delta;
    V offset;
    V sideA;
    V sideB;

    camState.eyeTo.x = (camState.a->at.x + camState.b->at.x) / 2.0f;
    camState.eyeTo.y = camState.a->at.y + 35.0f;
    camState.eyeTo.z = (camState.a->at.z + camState.b->at.z) / 2.0f;
    delta.x = camState.a->at.x - camState.b->at.x;
    delta.z = camState.a->at.z - camState.b->at.z;
    delta.x *= 1.9;
    delta.z *= 1.9;
    offset.x = delta.x;
    offset.z = delta.z;
    rotateVec2Deg(50.0f, &offset.x, &offset.z);
    sideA.x = camState.eyeTo.x + offset.x;
    sideA.z = camState.eyeTo.z + offset.z;
    offset.x = delta.x;
    offset.z = delta.z;
    rotateVec2Deg(-50.0f, &offset.x, &offset.z);
    sideB.x = camState.eyeTo.x + offset.x;
    sideB.z = camState.eyeTo.z + offset.z;
    if ((camState.look.x - sideA.x) * (camState.look.x - sideA.x) + (camState.look.z - sideA.z) * (camState.look.z - sideA.z) < (camState.look.x - sideB.x) * (camState.look.x - sideB.x) + (camState.look.z - sideB.z) * (camState.look.z - sideB.z)) {
camState.probe.x = camState.lookTo.x = sideA.x;
camState.probe.y = camState.lookTo.y = camState.a->at.y + 80.0f;
camState.probe.z = camState.lookTo.z = sideA.z;
if (camPathBlocked()) {
camState.probe.x = camState.lookTo.x = sideB.x;
camState.probe.y = camState.lookTo.y = camState.a->at.y + 80.0f;
camState.probe.z = camState.lookTo.z = sideB.z;
if (camPathBlocked()) {
return 0;
}
}
} else {
camState.probe.x = camState.lookTo.x = sideB.x;
camState.probe.y = camState.lookTo.y = camState.a->at.y + 80.0f;
camState.probe.z = camState.lookTo.z = sideB.z;
if (camPathBlocked()) {
camState.probe.x = camState.lookTo.x = sideA.x;
camState.probe.y = camState.lookTo.y = camState.a->at.y + 80.0f;
camState.probe.z = camState.lookTo.z = sideA.z;
if (camPathBlocked()) {
return 0;
}
}
}
camState.fov = 55.0f;
camFlags |= 2;
return 1;
}

