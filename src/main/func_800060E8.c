#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec;
typedef struct { f32 x, y, z, w; } Quat;
typedef struct { s16 x, y, z; } SVec;
typedef struct { u32 len; u16 child; u16 next; } Bone;
typedef struct { u8 pad0[8]; Bone *bones; } Skel;
typedef struct { u8 pad0[0x13]; u8 dead; u8 pad14[0x30]; f32 yaw; } Owner;
typedef struct { s32 m[16]; } FixMtx;
typedef struct {
    Skel *skel;
    u8 pad4[0x14];
    SVec tips[5];
    SVec lo;
    SVec hi;
    u8 pad42[2];
    Vec shift;
    s32 unk50, unk54, unk58;
    u8 pad5C[2];
    u8 tip;
    u8 buffer;
    u16 step;
    u16 steps;
    u8 pad64[4];
    u8 from[0x20];
    u8 to[0x40];
    FixMtx mtx[2][22];
} Model;
float func_80073A40(float);
float func_80074BF0(float);
f32 func_8003C368(void);
f32 func_8003C374(void);
f32 func_8003C380(void);
f32 func_8003C35C(void);
f32 func_80035F1C(u16);
f32 func_80035F48(u16);
void func_80004FCC(void *, void *, u16, f32, Quat *);
void func_80005804(void *, u16, Quat *);
void func_800742D0(f32 (*)[4], FixMtx *);
extern u16 D_800892A0;
extern f32 D_80093850;
extern f32 D_80093854;
extern f32 D_80093858;
extern f32 D_8009385C;

static inline void quatPreX(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = func_80073A40(half);
    f32 s = func_80074BF0(half);
    Quat q = *out;

    out->w = c * q.w - s * q.x;
    out->x = c * q.x + s * q.w;
    out->y = c * q.y - s * q.z;
    out->z = c * q.z + s * q.y;
}

static inline void quatPreY(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = func_80073A40(half);
    f32 s = func_80074BF0(half);
    Quat q = *out;

    out->w = c * q.w - s * q.y;
    out->x = c * q.x + s * q.z;
    out->y = c * q.y + s * q.w;
    out->z = c * q.z - s * q.x;
}

static inline void quatToMtx(Quat *q, f32 m[4][4]) {
    f32 x2 = 2.0f * q->x;
    f32 y2 = 2.0f * q->y;
    f32 z2 = 2.0f * q->z;
    f32 wx = q->w * x2;
    f32 wy = q->w * y2;
    f32 wz = q->w * z2;
    f32 xx = q->x * x2;
    f32 xy = q->x * y2;
    f32 xz = q->x * z2;
    f32 yy = q->y * y2;
    f32 yz = q->y * z2;
    f32 zz = q->z * z2;

    m[0][0] = 1.0f - yy - zz;
    m[0][1] = xy + wz;
    m[0][2] = xz - wy;
    m[0][3] = 0.0f;
    m[1][0] = xy - wz;
    m[1][1] = 1.0f - xx - zz;
    m[1][2] = yz + wx;
    m[1][3] = 0.0f;
    m[2][0] = xz + wy;
    m[2][1] = yz - wx;
    m[2][2] = 1.0f - xx - yy;
    m[2][3] = 0.0f;
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 0.0f;
    m[3][3] = 1.0f;
}

static inline void mtxApply(f32 m[4][4], Vec *v) {
    f32 x = m[0][0] * v->x, y = m[0][1] * v->x, z = m[0][2] * v->x;
    x += m[1][0] * v->y; y += m[1][1] * v->y; z += m[1][2] * v->y;
    x += m[2][0] * v->z; y += m[2][1] * v->z; z += m[2][2] * v->z;
    x += m[3][0]; y += m[3][1]; z += m[3][2];

    v->x = x;
    v->y = y;
    v->z = z;
}

void func_800060E8(Model *arg0, u16 arg1, Vec *arg2) {
    Vec pos;
    Quat q;
    f32 m[4][4];
    u16 child;
    u16 next;

    if (arg1 == 0) {
        arg0->unk50 = 0;
        arg0->unk54 = 0;
        arg0->unk58 = 0;
        arg2->x += arg0->shift.x;
        arg2->y += arg0->shift.y;
        arg2->z += arg0->shift.z;
        arg0->lo.x = arg2->x;
        arg0->lo.y = arg2->y;
        arg0->lo.z = arg2->z;
        arg0->hi.x = arg2->x;
        arg0->hi.y = arg2->y;
        arg0->hi.z = arg2->z;
        arg2->x *= 20.0;
        arg2->y *= 20.0;
        arg2->z *= 20.0;
        arg0->tip = 0;
        if (!(*(Owner **)((u8 *)arg0 + 0xBC8))->dead) {
            D_80093850 = func_8003C368();
            D_80093854 = func_8003C374();
            D_80093858 = func_8003C380();
            D_8009385C = func_8003C35C();
        } else {
            D_80093850 = 0.0f;
            D_80093854 = 0.0f;
            D_80093858 = 0.0f;
            D_8009385C = 0.0f;
        }
    }
    child = arg0->skel->bones[arg1].child;
    next = arg0->skel->bones[arg1].next;
    if (arg0->steps != 0) {
        func_80004FCC(arg0->from, arg0->to, arg1, (f32)arg0->step / (f32)arg0->steps, &q);
    } else {
        func_80005804(arg0->from, arg1, &q);
    }
    if (D_8009385C != 0.0f) {
        quatPreX(&q, D_8009385C);
    }
    quatPreY(&q, (*(Owner **)((u8 *)arg0 + 0xBC8))->yaw * 0.017453292519943295);
    quatToMtx(&q, m);
    {
        f32 out[4][4];
        f32 *d = &out[0][0];
        f32 *s = &m[0][0];

        if (D_800892A0 != 0) {
            f32 k = func_80035F1C(arg1);

            *d++ = *s++ * k;
            *d++ = *s++ * k;
            *d++ = *s++ * k;
            *d++ = *s++;
            *d++ = *s++ * k;
            *d++ = *s++ * k;
            *d++ = *s++ * k;
            *d++ = *s++;
            *d++ = *s++ * k;
            *d++ = *s++ * k;
            *d++ = *s++ * k;
            *d++ = *s++;
        } else {
            *d++ = *s++ * 0.05;
            *d++ = *s++ * 0.05;
            *d++ = *s++ * 0.05;
            *d++ = *s++;
            *d++ = *s++ * 0.05;
            *d++ = *s++ * 0.05;
            *d++ = *s++ * 0.05;
            *d++ = *s++;
            *d++ = *s++ * 0.05;
            *d++ = *s++ * 0.05;
            *d++ = *s++ * 0.05;
            *d++ = *s++;
        }
        *d++ = arg2->x * 0.05;
        *d++ = arg2->y * 0.05;
        *d++ = arg2->z * 0.05;
        *d = 1.0f;
{ s32 n = arg1; FixMtx *t = arg0->mtx[0] + (arg0->buffer ? n + 22 : n); func_800742D0(out, t); }
    }
    if (child != 0) {
        pos.x = pos.y = 0.0f;
        pos.z = arg0->skel->bones[arg1].len;
        if (D_800892A0 != 0) {
            pos.z *= func_80035F48(arg1);
        }
        mtxApply(m, &pos);
        pos.x += arg2->x;
        pos.y += arg2->y;
        pos.z += arg2->z;
        func_800060E8(arg0, child, &pos);
    }
    if (next != 0) {
        func_800060E8(arg0, next, arg2);
    }
    if (!child & !next) {
        arg2->x *= 0.05;
        arg2->y *= 0.05;
        arg2->z *= 0.05;
        arg0->tips[arg0->tip].x = arg2->x;
        arg0->tips[arg0->tip].y = arg2->y;
        arg0->tips[arg0->tip].z = arg2->z;
        arg0->tip++;
        if (arg2->x < arg0->lo.x) {
            arg0->lo.x = arg2->x;
        } else if (arg2->x > arg0->hi.x) {
            arg0->hi.x = arg2->x;
        }
        if (arg2->y < arg0->lo.y) {
            arg0->lo.y = arg2->y;
        } else if (arg2->y > arg0->hi.y) {
            arg0->hi.y = arg2->y;
        }
        if (arg2->z < arg0->lo.z) {
            arg0->lo.z = arg2->z;
        } else if (arg2->z > arg0->hi.z) {
            arg0->hi.z = arg2->z;
        }
    }
}

