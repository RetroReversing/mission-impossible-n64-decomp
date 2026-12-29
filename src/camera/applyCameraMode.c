#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x12]; u8 b12; u8 b13; u8 p14[4]; V pos; u8 p24[0x20]; f32 yaw; } Obj;
typedef struct { u8 p0[0x18]; s16 x; s16 y; s16 z; } Actor;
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
extern Cam camMtxBuf;
#define C camMtxBuf
#define R camMtxBuf.recs
#define sqrtf __builtin_sqrtf
u16 getMenuDirsHeld(void);
Obj **getActorList(void);
s16 getActorCount(void);
s32 objHasFlagBits(Obj *, s32);
void setObjLinkedSlot(Obj *, s32);
Obj *getPlayer(void);
void beginCameraTransition(void);
void updateCameraOcclusion(void);
void snapCameraToTarget(void);
void updateCamera(u8, s16);
void clearCameraMode(u16);
f32 atan2Rad(f32, f32);
f32 tanRadians(f32);
f32 vec3LengthSq(f32, f32, f32);
void normalizeVec3(f32 *);
void rotateVec2Deg(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);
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
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))
static inline f32 fabs1(f32 v) {
    if (v < 0.0f) {
        return -v;
    }
    return v;
}
static inline f32 nabs1(f32 v) {
    if (v < 0.0f) {
        return v;
    }
    return -v;
}
static inline void neg_abs(f32 *p) {
    *p = (*p < 0.0f) ? *p : -*p;
}
static inline void pos_abs(f32 *p) {
    *p = (*p < 0.0f) ? -*p : *p;
}
static inline void offset(Obj *obj, f32 *x, f32 *z, f32 a, f32 b) {
    C.yaw = obj->yaw + 180.0f;
    C.yaw = wrapAngleDeg(C.yaw);
    *x = a;
    *z = b;
    rotateVec2Deg(C.yaw, x, z);
}
static inline void set_look(f32 x, f32 y, f32 z) {
    C.look.x = x;
    C.look.y = y;
    C.look.z = z;
}
static inline void set_look_to(f32 x, f32 y, f32 z) {
    C.lookTo.x = x;
    C.lookTo.y = y;
    C.lookTo.z = z;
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

/* Applies the active camera mode each frame: follows the player or a target actor, moves the eye and look points toward their goals, and clamps the yaw when the camera hits a wall range. */ void applyCameraMode(void) {
    s16 i;
    Obj **list;
    Obj *obj;
    s16 n;
    u8 hit;
    f32 k;

    C.time = getFrameCount();
    if (C.mode & 0x400) {
        setObjLinkedSlot(R[1].obj, 0xFF);
        setObjLinkedSlot(R[1].obj2, 0xFF);
        if (C.mode >= 0x800 && C.b8C == 1) {
            s32 i;

            C.b8C = 0;
            list = getActorList();
            i = 0;
            while (i < getActorCount()) {
                obj = *list;
                if (obj->b12 == 0 && obj->b13 != 0 && !(u8) objHasFlagBits(obj, 2)) {
                    setObjLinkedSlot(obj, 0xFF);
                }
                list++;
                i++;
            }
        }
    }
    if ((C.mode & 0x4000) || ((C.mode & 0x2000) && (C.mode & 0x20))) {
        return;
    }
    C.b86 = 1;
    if (C.mode & 0x1000) {
        f32 v[2];

        C.b85 = 1;
        C.kind = 0;
        C.flags = R[5].flags;
        if (!(C.flags & 2)) {
            offset(R[5].obj, &v[0], &v[1], R[5].a.x, R[5].a.z);
            C.look.x = R[5].actor->x + v[0];
            C.look.y = R[5].actor->y + R[5].a.y;
            C.look.z = R[5].actor->z + v[1];
            offset(R[5].obj, &v[0], &v[1], R[5].lo, R[5].hi);
            C.eye.x = R[5].actor->x + v[0];
            C.eye.y = R[5].actor->y + R[5].type;
            C.eye.z = R[5].actor->z + v[1];
        }
        set_yaw();
    } else if (C.mode & 0x800) {
        f32 v[2];

        C.b85 = 1;
        C.kind = 0;
        C.h94 = -1;
        C.flags = R[0].flags;
        offset(R[0].obj, &v[0], &v[1], -20.0f, 70.0f);
        C.lookTo.x = R[0].obj->pos.x + v[0];
        C.lookTo.y = R[0].obj->pos.y + 74.0f;
        C.lookTo.z = R[0].obj->pos.z + v[1];
        if (!(R[0].flags & 2)) {
            R[0].flags |= 2;
            offset(R[0].obj, &v[0], &v[1], -20.0f, 70.0f);
            set_look(C.lookTo.x, C.lookTo.y, C.lookTo.z);
            rotate(R[0].obj->yaw - 7.0f, &v[0], &v[1], 0.0f, 70.0f);
            move_eye(0, C.lookTo.x + v[0], C.lookTo.y, C.lookTo.z + v[1]);
        } else {
            rotate(R[0].obj->yaw - 7.0f, &v[0], &v[1], 0.0f, 70.0f);
            move_eye(3, C.lookTo.x + v[0], C.lookTo.y, C.lookTo.z + v[1]);
        }
        updateCamera(1, 3);
        C.b88 = 1;
        setObjLinkedSlot(R[0].obj, 0xAA);
        set_yaw();
    } else if (C.mode & 0x400) {
        C.b85 = 0;
        beginCameraTransition();
        C.flags = R[1].flags;
        if (!(C.flags & 2)) {
            set_look(C.lookTo.x, C.lookTo.y, C.lookTo.z);
            move_eye(0, C.eyeTo.x, C.eyeTo.y, C.eyeTo.z);
        }
        updateCameraOcclusion();
        set_yaw();
    } else if (C.mode & 0x200) {
        C.b85 = 1;
        C.flags = R[2].flags;
        set_look_to(R[2].a.x, R[2].a.y, R[2].a.z);
        if (!(C.flags & 2)) {
            updateCamera(0, 0x1E);
            move_eye(0, R[2].lo, R[2].type, R[2].hi);
        }
        set_yaw();
    } else if (C.mode & 0x100) {
    } else {
        C.b86 = 0;
        if (C.mode & 0x80) {
            snapCameraToTarget();
            C.flags = R[3].flags;
        } else if (C.mode & 0x40) {
            setObjLinkedSlot(getPlayer(), 0xFF);
            C.b86 = 1;
            C.fov = C.fov68;
            hit = 0;
            set_look(R[C.h96].a.x, R[C.h96].a.y, R[C.h96].a.z);
            move_eye(1, R[C.h96].actor->x, R[C.h96].actor->y, R[C.h96].actor->z);
            C.eye.x -= C.look.x;
            C.eye.y -= C.look.y;
            C.eye.z -= C.look.z;
            k = 100.0f / sqrtf(vec3LengthSq(C.eye.x, C.eye.y, C.eye.z));
            C.eye.x *= k;
            C.eye.y *= k;
            C.eye.z *= k;
            C.eye.x += C.look.x;
            C.eye.y += C.look.y;
            C.eye.z += C.look.z;
            C.flags = 0;
            set_yaw();
            if (R[C.h96].type == 1.0f) {
                if (C.yaw < R[C.h96].lo || C.yaw > R[C.h96].hi) {
                    C.yaw = wrapAngleDeg((R[C.h96].lo + R[C.h96].hi) / 2.0f);
                    hit = 1;
                }
            } else {
                if (C.yaw > R[C.h96].lo && C.yaw < R[C.h96].hi) {
                    C.yaw = wrapAngleDeg((R[C.h96].lo - R[C.h96].hi) / 2.0f);
                    hit = 1;
                }
            }
            if (hit) {
                C.eye.y -= C.look.y;
                if ((s16) C.yaw == 90 || (s16) C.yaw == 270) {
                    C.yaw += 10.0f;
                }
                C.eye.z = C.look.z + 270.0f - tanRadians(C.yaw * 3.14159265358979323846 / 180.0);
                C.eye.x = 100.0f / sqrtf(C.eye.z * C.eye.z + 1.0f);
                C.eye.z *= C.eye.x;
                if (C.yaw > 90.0f && C.yaw < 180.0f) {
                    { f32 *p = &C.eye.x; *p = nabs1(*p); }
                    { f32 *p = &C.eye.z; *p = fabs1(*p); }
                }
                if (C.yaw > 180.0f && C.yaw < 270.0f) {
                    { f32 *p = &C.eye.x; *p = nabs1(*p); }
                    { f32 *p = &C.eye.z; *p = nabs1(*p); }
                }
                normalizeVec3(&C.eye.x);
                C.eye.x *= 100.0f;
                C.eye.y *= 100.0f;
                C.eye.z *= 100.0f;
                C.eye.x += C.look.x;
                C.eye.y += C.look.y;
                C.eye.z += C.look.z;
            }
            set_yaw();
        } else {
            if (C.mode & 0x20) {
                if (getMenuDirsHeld() & 0x10) {
                    if (!(C.mode & 8) || R[4].obj == getPlayer()) {
                        return;
                    }
                } else {
                    clearCameraMode(0x20);
                }
            }
            if ((C.mode & 8) && (R[4].w == 0 || !(C.mode & 1) || (C.b89 == 0 && C.b88 != 1))) {
                set_look_to(R[4].a.x, R[4].a.y, R[4].a.z);
                C.flags = R[4].flags;
                n = 5;
                if (!(C.flags & 2)) {
                    updateCamera(0, 0x1E);
                    n = 0;
                }
                if (R[4].obj->b12 == 0) {
                    move_eye(n, R[4].obj->pos.x, R[4].actor->y, R[4].obj->pos.z);
                } else {
                    move_eye(n, R[4].obj->pos.x, R[4].obj->pos.y, R[4].obj->pos.z);
                }
                C.b86 = R[4].b26;
                set_yaw();
            } else if (C.mode & 4) {
            } else if (C.mode & 2) {
                C.b85 = 1;
            }
        }
    }
}

