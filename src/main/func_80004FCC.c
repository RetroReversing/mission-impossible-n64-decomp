#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z, w; } Quat;
float cosf(float);
float sinf(float);
void func_80004E40(s32, u16, f32 *);
extern f32 tiltAngle;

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

f32 func_80066CB0(f32);
extern f64 D_800911C8;

void func_80004FCC(s32 arg0, s32 arg1, u16 arg2, f32 arg3, Quat *arg4) {
    f32 rot[3];
    Quat a;
    Quat b;
    f32 dot;
    f32 theta;
    f32 inv;
    f32 s0;
    f32 s1;
    u8 flip;

    func_80004E40(arg0, arg2, rot);
    if (tiltAngle != 0.0f && arg2 >= 10 && arg2 < 14) {
        quatSetZ(&a, (tiltAngle < 0.0f) ? tiltAngle : -tiltAngle);
        quatRotX(&a, rot[0]);
    } else if (tiltAngle != 0.0f && arg2 >= 5 && arg2 < 9) {
        quatSetZ(&a, (tiltAngle < 0.0f) ? -tiltAngle : tiltAngle);
        quatRotX(&a, rot[0]);
    } else {
        quatSetX(&a, rot[0]);
    }
    quatRotY(&a, rot[1]);
    quatRotZ(&a, rot[2]);
    func_80004E40(arg1, arg2, rot);
    if (tiltAngle != 0.0f && arg2 >= 10 && arg2 < 14) {
        quatSetZ(&b, (tiltAngle < 0.0f) ? tiltAngle : -tiltAngle);
        quatRotX(&b, rot[0]);
    } else if (tiltAngle != 0.0f && arg2 >= 5 && arg2 < 9) {
        quatSetZ(&b, (tiltAngle < 0.0f) ? -tiltAngle : tiltAngle);
        quatRotX(&b, rot[0]);
    } else {
        quatSetX(&b, rot[0]);
    }
    quatRotY(&b, rot[1]);
    quatRotZ(&b, rot[2]);
    dot = a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
    flip = 0;
    if (dot < 0.0f) {
        flip = 1;
        dot = -dot;
    }
    if (__builtin_fabs(dot - 1.0f) > D_800911C8) {
        theta = func_80066CB0(dot);
        inv = 1.0f / sinf(theta);
        s1 = arg3;
        s0 = sinf((1.0f - s1) * theta) * inv;
        s1 = (flip ? -sinf(s1 * theta) : sinf(s1 * theta)) * inv;
        arg4->x = a.x * s0 + s1 * b.x;
        arg4->y = a.y * s0 + s1 * b.y;
        arg4->z = a.z * s0 + s1 * b.z;
        arg4->w = a.w * s0 + s1 * b.w;
    } else {
        arg4->x = b.x;
        arg4->y = b.y;
        arg4->z = b.z;
        arg4->w = b.w;
    }
}

