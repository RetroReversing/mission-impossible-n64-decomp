#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0xC]; s16 y; } Floor;
typedef struct { s32 p0; Floor *floor; } Stand;
typedef struct { u8 p0[0x18]; V pos; u8 p24[0x20]; f32 yaw; u8 p48[0x18]; Stand *stand; } Obj;
typedef struct { u8 p0[0x18]; s16 x; s16 y; s16 z; u8 p1E[0x2A]; f32 height; u8 p4C[0x20]; u16 id; } Actor;
typedef struct {
    s16 flags;              /* 08 */
    u16 h0A;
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
    Obj *obj;               /* 7C */
    Actor *actor;           /* 80 */
    u8 p84;
    s8 b85;
    u8 b86;
    u8 b87;
    u8 b88;
    u8 b89;
    u8 b8A;
    u8 b8B;
    u8 p8C[4];
    s32 time;               /* 90 */
    s16 h94;
    u8 p96[6];
    s16 kind;               /* 9C */
    u8 p9E[6];
    V look;                 /* A4 */
    V lookTo;               /* B0 */
    V probe;                /* BC */
} Cam;
extern Cam camFlags;
extern s32 camSnapFlag;
#define C camFlags
#define sqrtf __builtin_sqrtf
u16 getMenuDirsHeld(void);
void applyCameraMode(void);
void moveCameraAlongPath(s16);
s32 resolveSweepPosition(s16 *, f32 *, f32 *, f32 *, void **, u8);
s32 findAreaHeight(s32, s32, s32, s32);
f32 atan2Rad(f32, f32);
f32 cosRad(f32);
f32 sinRad(f32);
void rotateVec2Deg(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);
s32 getFrameCount(void);
f32 func_80073A30(f32);

static inline void set_yaw(void) {
    C.yaw = wrapAngleDeg(atan2Rad(C.look.z - C.eye.z, C.eye.x - C.look.x) * 180.0f / 3.14159265358979323846 + 270.0);
}
static inline void offset(f32 *x, f32 *z, f32 a, f32 b) {
    if (C.kind == 0 || ((C.mode & 0x20) && C.mode < 0x40) || ((C.mode & 0x100) && C.mode < 0x200)) {
        C.yaw = C.obj->yaw + 180.0f;
        C.yaw = wrapAngleDeg(C.yaw);
    }
    *x = a;
    *z = b;
    rotateVec2Deg(C.yaw, x, z);
}

static inline void set_eye(f32 x, f32 y, f32 z) {
    C.eyeTo.x = x;
    C.eyeTo.y = y;
    C.eyeTo.z = z;
}

static inline void move_eye(f32 x, f32 y, f32 z, s16 n) {
    C.eyeTo.x = x;
    C.eyeTo.y = y;
    C.eyeTo.z = z;
    C.eye.x += (x - C.eye.x) / n;
    if (C.mode == 0 && C.b8B != 0) {
        C.eye.y = y;
    } else {
        C.eye.y += (y - C.eye.y) / n;
    }
    C.eye.z += (z - C.eye.z) / n;
}

/* Places the camera behind and above the actor for this frame: it aims at a probe point beside the object (moved by the 0x100 and 0x200 button bits), sweeps the eye position against walls, and then moves the look point and yaw to match. */ /* Places the camera behind and above the actor for this frame: it aims at the probe point beside the object (steered by the D-pad/C buttons), sweeps the eye position against walls, and then moves the look point and yaw to match. */ void updateObjCam(s16 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 v[2];
    s32 h;
    f32 a, b, s, c;

    C.b85 = 0;
    C.kind = 0;
    if (C.obj->stand != NULL) {
        h = C.obj->stand->floor->y;
    } else {
        h = findAreaHeight(C.obj->pos.x, C.obj->pos.z, C.obj->pos.y, 10);
    }
    C.probe.y = h + arg2;
    if (!(getMenuDirsHeld() & 0x200) && !(getMenuDirsHeld() & 0x100)) {
        if (C.b8A != 0) {
            a = findAreaHeight(C.obj->pos.x, C.obj->pos.z, C.obj->pos.y, 10) + C.actor->height + 155.0f;
            b = C.obj->pos.y + C.actor->height + 70.0f;
            if (b <= a) {
                a = b;
                move_eye(C.actor->x, a, C.actor->z, 5);
            } else {
                move_eye(C.actor->x, a, C.actor->z, 5);
            }
        } else {
            move_eye(C.actor->x, C.obj->pos.y + C.actor->height + 70.0f, C.actor->z, 5);
        }
        offset(&v[0], &v[1], arg1, arg3);
        C.probe.x = C.obj->pos.x + v[0];
        C.probe.z = C.obj->pos.z + v[1];
    } else {
        f32 out[3];
        void *box;
        f32 dx, dz;

        offset(&v[0], &v[1], arg1, arg3);
        if (getMenuDirsHeld() & 0x200) {
            C.probe.x = C.obj->pos.x - v[1];
            C.probe.z = C.obj->pos.z + v[0];
        }
        if (getMenuDirsHeld() & 0x100) {
            C.probe.x = C.obj->pos.x + v[1];
            C.probe.z = C.obj->pos.z - v[0];
        }
        if (C.b8A != 0) {
            set_eye(C.actor->x, findAreaHeight(C.obj->pos.x, C.obj->pos.z, C.obj->pos.y, 10) + C.actor->height + 155.0f, C.actor->z);
        } else {
            set_eye(C.actor->x, C.obj->pos.y + C.actor->height + 70.0f, C.actor->z);
        }
        if ((u8) resolveSweepPosition(&C.kind, &C.eyeTo.x, &C.probe.x, out, &box, 1)) {
            C.probe.x = out[0];
            C.probe.y = out[1];
            C.probe.z = out[2];
        }
        dx = C.probe.x - C.actor->x;
        dz = C.probe.z - C.actor->z;
        v[0] = dx;
        v[1] = dz;
        s = sinRad(C.fov / 2.0f * 3.14159265358979323846 / 180.0);
        c = cosRad(C.fov / 2.0f * 3.14159265358979323846 / 180.0);
        offset(&v[0], &v[1], 0.0f, sqrtf(v[0] * v[0] + v[1] * v[1]) * s / c);
        if (C.b8A != 0) {
            set_eye(C.actor->x - v[0], findAreaHeight(C.obj->pos.x, C.obj->pos.z, C.obj->pos.y, 10) + 155, C.actor->z - v[1]);
        } else {
            set_eye(C.actor->x - v[0], C.obj->pos.y + 70.0f, C.actor->z - v[1]);
        }
        if ((u8) resolveSweepPosition(&C.kind, &C.probe.x, &C.eyeTo.x, out, &box, 1)) {
            set_eye(out[0], out[1], out[2]);
        }
        move_eye(C.eyeTo.x, C.eyeTo.y, C.eyeTo.z, 5);
    }
    if (C.flags == 0) {
        f32 out[3];
        void *box;

        C.flags |= 3;
        if ((u8) resolveSweepPosition(&C.kind, &C.eyeTo.x, &C.probe.x, out, &box, 1)) {
            C.probe.x = out[0];
            C.probe.y = out[1];
            C.probe.z = out[2];
        }
        C.look.x = C.probe.x;
        C.look.y = C.probe.y;
        C.look.z = C.probe.z;
    } else if (C.b8B == 0) {
        moveCameraAlongPath(arg0);
    } else {
        moveCameraAlongPath(arg0 * 4);
    }
    if (C.actor->id == 0x93 || C.actor->id == 0x72 || C.actor->id == 0xAD || C.actor->id == 0x77) {
        if ((C.mode & 8) && camSnapFlag != 0 && (C.mode & 1) && (C.b89 != 0 || C.b88 == 1)) {
            C.b88 = 2;
            applyCameraMode();
        }
        C.b88 = 2;
    }
    C.time = getFrameCount();
    set_yaw();
}

