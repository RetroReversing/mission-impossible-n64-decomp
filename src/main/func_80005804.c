#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z, w; } Quat;
float func_80073A40(float);
float func_80074BF0(float);
void func_80004E40(s32, u16, f32 *);
extern f32 D_80093858;

static inline void quatSetZ(Quat *q, f32 angle) {
    f32 half = angle * 0.5;

    q->w = func_80073A40(half);
    q->z = func_80074BF0(half);
    q->y = 0.0f;
    q->x = 0.0f;
}

static inline void quatSetX(Quat *q, f32 angle) {
    f32 half = angle * 0.5;

    q->w = func_80073A40(half);
    q->x = func_80074BF0(half);
    q->z = 0.0f;
    q->y = 0.0f;
}

static inline void quatRotX(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = func_80073A40(half);
    f32 s = func_80074BF0(half);
    Quat q = *out;

    out->w = c * q.w - s * q.x;
    out->x = s * q.w + c * q.x;
    out->y = c * q.y + s * q.z;
    out->z = c * q.z - s * q.y;
}

static inline void quatRotY(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = func_80073A40(half);
    f32 s = func_80074BF0(half);
    Quat q = *out;

    out->w = c * q.w - s * q.y;
    out->x = c * q.x - s * q.z;
    out->y = s * q.w + c * q.y;
    out->z = c * q.z + s * q.x;
}

static inline void quatRotZ(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = func_80073A40(half);
    f32 s = func_80074BF0(half);
    Quat q = *out;

    out->w = c * q.w - s * q.z;
    out->x = c * q.x + s * q.y;
    out->y = c * q.y - s * q.x;
    out->z = s * q.w + c * q.z;
}

void func_80005804(s32 arg0, u16 arg1, Quat *arg2) {
    f32 rot[3];

    func_80004E40(arg0, arg1, rot);
    if (D_80093858 != 0.0f && arg1 >= 10 && arg1 < 14) {
        quatSetZ(arg2, (D_80093858 < 0.0f) ? D_80093858 : -D_80093858);
        quatRotX(arg2, rot[0]);
    } else if (D_80093858 != 0.0f && arg1 >= 5 && arg1 < 9) {
        quatSetZ(arg2, (D_80093858 < 0.0f) ? -D_80093858 : D_80093858);
        quatRotX(arg2, rot[0]);
    } else {
        quatSetX(arg2, rot[0]);
    }
    quatRotY(arg2, rot[1]);
    quatRotZ(arg2, rot[2]);
}

