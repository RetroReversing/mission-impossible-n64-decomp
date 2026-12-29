#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x12]; u8 b12; u8 b13; u8 p14[4]; V pos; u8 p24[0x20]; f32 yaw; } Obj;
typedef struct { u8 p0[0x18]; s16 x; s16 y; s16 z; u8 p1E[0x2A]; f32 height; } Actor;
typedef struct {
    Obj *obj;               /* 00 */
    Obj *obj2;              /* 04 */
    Actor *actor;           /* 08 */
    V a;                    /* 0C */
    f32 lo;                 /* 18 */
    f32 type;               /* 1C */
    f32 hi;                 /* 20 */
    u16 flags;              /* 24 */
    u8 b26;
    u8 b27;
    s32 w;                  /* 28 */
} Rec;
typedef struct {
    u8 pAA48[0xC0];
    u16 flags;              /* 08 */
    u16 h0A;
    V eye;                  /* 0C */
    V eyeTo;                /* 18 */
    u8 p24[0xC];
    V near;                 /* 30 */
    V far;                  /* 3C */
    f32 yaw;                /* 48 */
    f32 reach;              /* 4C */
    f32 height;             /* 50 */
    u8 p54[4];
    s16 steps;              /* 58 */
    s16 steps2;             /* 5A */
    u16 mode;               /* 5C */
    u8 p5E[2];
    f32 fov;                /* 60 */
    u8 p64[4];
    f32 fov68;              /* 68 */
    u8 p6C[4];
    f32 zoom;               /* 70 */
    f32 fovTo;              /* 74 */
    u8 p78[4];
    Obj *obj;               /* 7C */
    Actor *actor;           /* 80 */
    u8 p84;
    u8 b85;
    u8 b86;
    u8 b87;
    u8 b88;
    u8 b89;
    u8 b8A;
    u8 b8B;
    u8 b8C;
    u8 p8D[3];
    s32 time;               /* 90 */
    s16 h94;
    s16 h96;
    u8 p98[4];
    s16 kind;               /* 9C */
    u8 p9E[6];
    V look;                 /* A4 */
    V lookTo;               /* B0 */
    V probe;                /* BC */
    u8 pC8[0x7C];
    Rec recs[6];            /* 144 */
} Cam;
typedef struct { u8 p0[0x2C]; u8 b2C; } Path;
typedef struct { void *path; f32 radius; f32 scale; f32 base; s16 mode; } Rail;
extern Cam camMtxBuf;
extern Rail camRail;
extern Path *camTrackState;
extern s32 cameraShakeFrames;
extern s32 osTvType;
#define C camMtxBuf
#define R camMtxBuf.recs
#define sqrtf __builtin_sqrtf
void setObjLinkedSlot(Obj *, s32);
s32 getLinkedObjByte5D(Obj *);
void clearCameraMode(u16);
void beginCameraTransition(void);
s32 camApplyTrackDeltas(void);
s32 snapCameraToRail(void);
void updateCameraRegion(void);
void updateFollowCam(void);
void updateCameraStickOrbit(void);
void snapCameraToTarget(void);
void updateObjCam(s16, f32, f32, f32);
void applyCameraMode(void);
void updateCamera(u8, s16);
void moveCameraAlongPath(s16);
s32 resolveSweepPosition(s16 *, f32 *, f32 *, f32 *, void **, u8);
s32 areaHeightAt(s32, s32);
void setPlayerFlag80(s32);
Obj *getPlayer(void);
f32 atan2Rad(f32, f32);
void rotateVec2Deg(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);
f32 vec3LengthSq(f32, f32, f32);
s32 randomU16(void);
s32 getFrameCount(void);
f32 func_80073A30(f32);

static inline void set_yaw(void) {
    C.yaw = wrapAngleDeg(atan2Rad(C.look.z - C.eye.z, C.eye.x - C.look.x) * 180.0f / 3.14159265358979323846 + 270.0);
}
static inline void rotate(f32 angle, f32 *x, f32 *z, f32 a, f32 b) {
    *x = a;
    *z = b;
    rotateVec2Deg(angle, x, z);
}
static inline void offset(Obj *obj, f32 *x, f32 *z, f32 a, f32 b) {
    C.yaw = obj->yaw + 180.0f;
    C.yaw = wrapAngleDeg(C.yaw);
    *x = a;
    *z = b;
    rotateVec2Deg(C.yaw, x, z);
}
static inline void offset_kind(f32 *x, f32 *z, f32 a, f32 b) {
    if (C.kind == 0 || ((C.mode & 0x20) && C.mode < 0x40) || ((C.mode & 0x100) && C.mode < 0x200)) {
        C.yaw = C.obj->yaw + 180.0f;
        C.yaw = wrapAngleDeg(C.yaw);
    }
    *x = a;
    *z = b;
    rotateVec2Deg(C.yaw, x, z);
}
static inline void scale(f32 *x, f32 *z, f32 dist) {
    f64 k = C.reach * 1.7 / dist;

    *x *= k;
    *z *= k;
}
static inline void move_eye(s16 n, f32 x, f32 y, f32 z) {
    C.eyeTo.x = x;
    C.eyeTo.y = y;
    C.eyeTo.z = z;
    if (n != 0) {
        C.eye.x += (x - C.eye.x) / n;
        if (C.mode == 0 && C.b8B != 0) {
            C.eye.y = y;
        } else {
            C.eye.y += (y - C.eye.y) / n;
        }
        C.eye.z += (z - C.eye.z) / n;
    } else {
        C.eye.x = x;
        C.eye.y = y;
        C.eye.z = z;
    }
}
static inline void set2(f32 *x, f32 *z, f32 a, f32 b) { *x = a; *z = b; }
/* Per-frame camera update for the current mode bits: handles the shake and track cases, then moves the eye toward its goal and steers the look point around the player, rails or objects. */ void updateCameraByMode(void) {
    f32 v[2];
    f32 out[3];
    void *box;

    if (!(C.mode & 0x4000) && C.b86 == 0 && C.b87 != 0) {
        updateCameraRegion();
    }
    C.b85 = 1;
    if (!((C.mode & 0x20) && C.mode < 0x40) && !(C.mode & 0x8000) && !((C.mode & 0x40) && C.mode < 0x80)) {
        C.fov = 55.0f;
        C.zoom = 1.0f;
    }
    if (C.mode & 0x4000) {
        u32 i;
        u32 n;
        u32 d;
        s32 now = getFrameCount();

        d = now - C.time;
        C.time = now;
        if (osTvType != 0) {
            n = d;
        } else {
            n = (f32) d * 1.2;
        }

        for (i = 0; i < n; i++) {
            move_eye(5, C.eyeTo.x, C.eyeTo.y, C.eyeTo.z);
            updateCamera(0, 5);
            if (camTrackState->b2C == 0) {
                camTrackState->b2C = camApplyTrackDeltas();
            }
        }
        set_yaw();
    } else if ((C.mode & 0x2000) && (C.mode & 0x20)) {
        C.look.x = C.lookTo.x + ((u16) randomU16() / 6553.0f - 5.0f);
        C.look.y = C.lookTo.y + ((u16) randomU16() / 6553.0f - 5.0f);
        C.look.z = C.lookTo.z + ((u16) randomU16() / 6553.0f - 5.0f);
        cameraShakeFrames++;
        if (cameraShakeFrames == 4) {
            cameraShakeFrames = 0;
            clearCameraMode(0x2000);
        }
        return;
    } else if (C.mode & 0x1000) {
        offset(R[5].obj, &v[0], &v[1], R[5].a.x, R[5].a.z);
        C.probe.x = R[5].actor->x + v[0];
        C.probe.y = R[5].actor->y + R[5].a.y;
        C.probe.z = R[5].actor->z + v[1];
        offset(R[5].obj, &v[0], &v[1], R[5].lo, R[5].hi);
        C.eyeTo.x = R[5].actor->x + v[0];
        C.eyeTo.y = R[5].actor->y + R[5].type;
        C.eyeTo.z = R[5].actor->z + v[1];
        move_eye(4, C.eyeTo.x, C.eyeTo.y, C.eyeTo.z);
        moveCameraAlongPath(4);
        set_yaw();
        setObjLinkedSlot(R[5].obj, (u8) (getLinkedObjByte5D(R[5].obj) - 3));
        setObjLinkedSlot(R[5].obj2, (u8) (getLinkedObjByte5D(R[5].obj2) + 3));
        return;
    } else if (C.mode & 0x800) {
        C.h94 = -1;
        offset(R[0].obj, &v[0], &v[1], -20.0f, 70.0f);
        C.lookTo.x = R[0].obj->pos.x + v[0];
        C.lookTo.y = R[0].obj->pos.y + 74.0f;
        C.lookTo.z = R[0].obj->pos.z + v[1];
        rotate(R[0].obj->yaw - 7.0f, &v[0], &v[1], 0.0f, 70.0f);
        move_eye(3, C.lookTo.x + v[0], C.lookTo.y, C.lookTo.z + v[1]);
        updateCamera(1, 3);
        C.b88 = 1;
        setObjLinkedSlot(R[0].obj, 0xAA);
        set_yaw();
    } else if (C.mode & 0x400) {
        beginCameraTransition();
        move_eye(5, C.eyeTo.x, C.eyeTo.y, C.eyeTo.z);
        moveCameraAlongPath(0x1E);
        set_yaw();
    } else if (C.mode & 0x100) {
        updateFollowCam();
        setObjLinkedSlot(getPlayer(), 0xFF);
        return;
    } else if (C.mode & 0x200) {
        move_eye(5, R[2].lo, R[2].type, R[2].hi);
        updateCamera(0, 0x1E);
        set_yaw();
    } else if (C.mode & 0x80) {
        if ((u32) R[3].w < getFrameCount() && R[3].w != -1) {
            clearCameraMode(0x80);
            setPlayerFlag80(1);
        } else {
            snapCameraToTarget();
        }
        return;
    } else if (C.mode & 0x40) {
        updateCameraStickOrbit();
        return;
    } else {
        if (C.mode & 0x20) {
            if (!(C.mode & 8)) {
                updateFollowCam();
                return;
            }
            if (R[4].obj == getPlayer()) {
                updateFollowCam();
                return;
            }
        }
        if ((C.mode & 8) && (R[4].w == 0 || !(C.mode & 1) || (C.b89 == 0 && C.b88 != 1))) {
        C.b88 = 0;
        if (R[4].obj->b12 == 0) {
            move_eye(5, R[4].obj->pos.x, R[4].actor->y, R[4].obj->pos.z);
        } else {
            move_eye(5, R[4].obj->pos.x, R[4].obj->pos.y, R[4].obj->pos.z);
        }
        updateCamera(0, 0x1E);
        set_yaw();
    } else if (C.mode & 4) {
        if (camRail.mode == 0) {
            move_eye(0, C.obj->pos.x, areaHeightAt(C.obj->pos.x, C.obj->pos.z) + 140, C.look.z);
        } else {
            move_eye(0, C.look.x, areaHeightAt(C.obj->pos.x, C.obj->pos.z) + 140, C.obj->pos.z);
        }
        snapCameraToRail();
        updateCamera(0, 5);
        set_yaw();
    } else {
        f32 dist;

        if (C.mode & 2) {
            C.flags |= 1;
            move_eye(5, C.actor->x, C.obj->pos.y + 70.0f, C.actor->z);
            updateCamera(1, C.steps2);
            dist = sqrtf(vec3LengthSq(C.lookTo.x - C.eyeTo.x, 0.0f, C.lookTo.z - C.eyeTo.z));
            if (dist > C.near.z) {
                f32 k = C.near.z / dist;
                C.lookTo.x = C.obj->pos.x + k * (C.lookTo.x - C.obj->pos.x);
                C.lookTo.y = C.obj->pos.y + C.near.y;
                C.lookTo.z = C.obj->pos.z + k * (C.lookTo.z - C.obj->pos.z);
            }
            dist = vec3LengthSq(C.look.x - C.lookTo.x, C.look.y - C.lookTo.y, C.look.z - C.lookTo.z);
            set_yaw();
            if (dist < 10000.0f) {
                clearCameraMode(2);
            }
            return;
        }
        C.flags |= 2;
        if (C.mode & 1) {
            f32 diff;

            if (C.b89 != 0 || C.b88 == 1) {
                updateObjCam(5, C.far.x, C.far.y, C.far.z);
                return;
            }
            C.b85 = 1;
            C.kind = 1;
            move_eye(5, C.actor->x, C.obj->pos.y + C.actor->height + 70.0f, C.actor->z);
            {
                f32 dx = C.look.x - C.obj->pos.x;
                f32 dz = C.look.z - C.obj->pos.z;

                v[0] = dx;
                v[1] = dz;
            }
            if (C.b88 == 2) {
                C.b88 = 0;
                C.yaw = C.obj->yaw + 180.0f;
                C.yaw = wrapAngleDeg(C.yaw);
                offset_kind(&v[0], &v[1], 0.0f, C.near.z / 2.0f);
                C.lookTo.x = C.obj->pos.x + v[0];
                C.lookTo.y = C.obj->pos.y + C.near.y;
                C.lookTo.z = C.obj->pos.z + v[1];
                C.steps2 = 8;
                C.mode |= 2;
                C.flags |= 3;
                C.fov = 55.0f;
                C.b85 = 0;
                applyCameraMode();
                return;
            }
            dist = sqrtf(v[0] * v[0] + v[1] * v[1]);
            C.lookTo.y = C.obj->pos.y + C.near.y;
            diff = C.yaw - C.obj->yaw;
            if (((dist < C.reach) & (diff < 90.0f)) && diff > -90.0f) {
                diff = wrapAngleDeg(diff);
                if ((diff > 90.0f) & (diff < 270.0f)) {
                    diff = wrapAngleDeg(C.yaw - wrapAngleDeg(C.obj->yaw + 180.0f));
                }
                if (dist == 0.0f) {
                    dist = 1.0f;
                }
                v[0] *= C.reach * 1.7 / dist;
                v[1] *= C.reach * 1.7 / dist;
                if (diff < 90.0f) {
                    rotateVec2Deg(70.0f, &v[0], &v[1]);
                } else {
                    rotateVec2Deg(-70.0f, &v[0], &v[1]);
                }
                C.lookTo.x = C.obj->pos.x + v[0];
                C.lookTo.z = C.obj->pos.z + v[1];
                if ((u8) resolveSweepPosition(&C.kind, &C.eyeTo.x, &C.lookTo.x, out, &box, 0)) {
                    set2(&v[0], &v[1], C.look.x - C.obj->pos.x, C.look.z - C.obj->pos.z);
                    scale(&v[0], &v[1], dist);
                    C.lookTo.x = C.obj->pos.x + v[0];
                    C.lookTo.z = C.obj->pos.z + v[1];
                }
                C.steps2 = 5;
                C.b85 = 0;
                C.mode |= 2;
                C.flags |= 3;
                C.fov = 55.0f;
                applyCameraMode();
            }
            if (dist > C.near.z) {
                f32 k = C.near.z / dist;
                C.lookTo.x = C.obj->pos.x + k * (C.look.x - C.obj->pos.x);
                C.lookTo.z = C.obj->pos.z + k * (C.look.z - C.obj->pos.z);
            }
            updateCamera(1, C.steps);
            set_yaw();
            C.flags |= 1;
        } else {
            updateObjCam(C.steps, C.near.x, C.near.y, C.near.z);
        }
    }
    }
}

