#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z, w; } Quat;
float cosf(float);
float sinf(float);
void getBoneEuler(s32, u16, f32 *);
extern f32 boneTiltAngle;

static inline void quatSetZ(Quat *q, f32 angle) {
    f32 half = angle * 0.5;

    q->w = cosf(half);
    q->z = sinf(half);
    q->y = 0.0f;
    q->x = 0.0f;
}

static inline void quatSetX(Quat *q, f32 angle) {
    f32 half = angle * 0.5;

    q->w = cosf(half);
    q->x = sinf(half);
    q->z = 0.0f;
    q->y = 0.0f;
}

static inline void quatRotX(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = cosf(half);
    f32 s = sinf(half);
    Quat q = *out;

    out->w = c * q.w - s * q.x;
    out->x = s * q.w + c * q.x;
    out->y = c * q.y + s * q.z;
    out->z = c * q.z - s * q.y;
}

static inline void quatRotY(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = cosf(half);
    f32 s = sinf(half);
    Quat q = *out;

    out->w = c * q.w - s * q.y;
    out->x = c * q.x - s * q.z;
    out->y = s * q.w + c * q.y;
    out->z = c * q.z + s * q.x;
}

static inline void quatRotZ(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = cosf(half);
    f32 s = sinf(half);
    Quat q = *out;

    out->w = c * q.w - s * q.z;
    out->x = c * q.x + s * q.y;
    out->y = c * q.y - s * q.x;
    out->z = s * q.w + c * q.z;
}

/* Builds the rotation quaternion for object obj of the given type from its
   three Euler angles (X, then Y and Z). Types 10-13 and 5-8 also get the
   global tilt angle, applied about Z before the X rotation. */
void setObjRotation(s32 obj, u16 type, Quat *out) {
    f32 rot[3];

    getBoneEuler(obj, type, rot);
    if (boneTiltAngle != 0.0f && type >= 10 && type < 14) {
        quatSetZ(out, (boneTiltAngle < 0.0f) ? boneTiltAngle : -boneTiltAngle);
        quatRotX(out, rot[0]);
    } else if (boneTiltAngle != 0.0f && type >= 5 && type < 9) {
        quatSetZ(out, (boneTiltAngle < 0.0f) ? -boneTiltAngle : boneTiltAngle);
        quatRotX(out, rot[0]);
    } else {
        quatSetX(out, rot[0]);
    }
    quatRotY(out, rot[1]);
    quatRotZ(out, rot[2]);
}

