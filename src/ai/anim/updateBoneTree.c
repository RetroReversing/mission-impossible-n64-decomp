#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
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
    SVec tipPos[5];
    SVec boxLo;
    SVec boxHi;
    u8 pad42[2];
    Vec shift;
    s32 unk50, unk54, unk58;
    u8 pad5C[2];
    u8 tipCount;
    u8 mtxBuffer;
    u16 stepIdx;
    u16 stepCount;
    u8 pad64[4];
    u8 fromPose[0x20];
    u8 toPose[0x40];
    FixMtx mtx[2][22];
} Model;
float cosf(float);
float sinf(float);
f32 getTableFloat(void);
f32 getLimbBendLoSetting(void);
f32 getTiltAngleSetting(void);
f32 getShooterPitch(void);
f32 getAnimBankScale(u16);
f32 getAnimBankValue(u16);
void slerpBoneRotation(void *, void *, u16, f32, Quat *);
void setObjRotation(void *, u16, Quat *);
void guMtxF2L(f32 (*)[4], FixMtx *);
extern u16 animBankIndex;
extern f32 limbBendHi;
extern f32 limbBendLo;
extern f32 boneTiltAngle;
extern f32 bodyPitchAngle;

static inline void quatPreX(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = cosf(half);
    f32 s = sinf(half);
    Quat q = *out;

    out->w = c * q.w - s * q.x;
    out->x = c * q.x + s * q.w;
    out->y = c * q.y - s * q.z;
    out->z = c * q.z + s * q.y;
}

static inline void quatPreY(Quat *out, f32 angle) {
    f32 half = angle * 0.5;
    f32 c = cosf(half);
    f32 s = sinf(half);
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

/* Updates one bone and, recursively, its children and siblings. Bone 0 is the root: it
 * resets the body-bend values, moves the origin by the model shift and scales it to world
 * units. Every bone gets its pose rotation (slerped between from and to while a blend is
 * running), yaw and bend, is written into the bone matrix buffer, and the leaf bones record
 * their tip positions and the bounding box. */
void updateBoneTree(Model *model, u16 boneIdx, Vec *origin) {
    Vec childPos;
    Quat rot;
    f32 m[4][4];
    u16 child;
    u16 sibling;

    if (boneIdx == 0) {
        model->unk50 = 0;
        model->unk54 = 0;
        model->unk58 = 0;
        origin->x += model->shift.x;
        origin->y += model->shift.y;
        origin->z += model->shift.z;
        model->boxLo.x = origin->x;
        model->boxLo.y = origin->y;
        model->boxLo.z = origin->z;
        model->boxHi.x = origin->x;
        model->boxHi.y = origin->y;
        model->boxHi.z = origin->z;
        origin->x *= 20.0;
        origin->y *= 20.0;
        origin->z *= 20.0;
        model->tipCount = 0;
        if (!(*(Owner **)((u8 *)model + 0xBC8))->dead) {
            limbBendHi = getTableFloat();
            limbBendLo = getLimbBendLoSetting();
            boneTiltAngle = getTiltAngleSetting();
            bodyPitchAngle = getShooterPitch();
        } else {
            limbBendHi = 0.0f;
            limbBendLo = 0.0f;
            boneTiltAngle = 0.0f;
            bodyPitchAngle = 0.0f;
        }
    }
    child = model->skel->bones[boneIdx].child;
    sibling = model->skel->bones[boneIdx].next;
    if (model->stepCount != 0) {
        slerpBoneRotation(model->fromPose, model->toPose, boneIdx, (f32)model->stepIdx / (f32)model->stepCount, &rot);
    } else {
        setObjRotation(model->fromPose, boneIdx, &rot);
    }
    if (bodyPitchAngle != 0.0f) {
        quatPreX(&rot, bodyPitchAngle);
    }
    quatPreY(&rot, (*(Owner **)((u8 *)model + 0xBC8))->yaw * 0.017453292519943295);
    quatToMtx(&rot, m);
    {
        f32 out[4][4];
        f32 *d = &out[0][0];
        f32 *s = &m[0][0];

        if (animBankIndex != 0) {
            f32 k = getAnimBankScale(boneIdx);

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
        *d++ = origin->x * 0.05;
        *d++ = origin->y * 0.05;
        *d++ = origin->z * 0.05;
        *d = 1.0f;
        { s32 n = boneIdx; FixMtx *t = model->mtx[0] + (model->mtxBuffer ? n + 22 : n); guMtxF2L(out, t); }
    }
    if (child != 0) {
        childPos.x = childPos.y = 0.0f;
        childPos.z = model->skel->bones[boneIdx].len;
        if (animBankIndex != 0) {
            childPos.z *= getAnimBankValue(boneIdx);
        }
        mtxApply(m, &childPos);
        childPos.x += origin->x;
        childPos.y += origin->y;
        childPos.z += origin->z;
        updateBoneTree(model, child, &childPos);
    }
    if (sibling != 0) {
        updateBoneTree(model, sibling, origin);
    }
    if (!child & !sibling) {
        origin->x *= 0.05;
        origin->y *= 0.05;
        origin->z *= 0.05;
        model->tipPos[model->tipCount].x = origin->x;
        model->tipPos[model->tipCount].y = origin->y;
        model->tipPos[model->tipCount].z = origin->z;
        model->tipCount++;
        if (origin->x < model->boxLo.x) {
            model->boxLo.x = origin->x;
        } else if (origin->x > model->boxHi.x) {
            model->boxHi.x = origin->x;
        }
        if (origin->y < model->boxLo.y) {
            model->boxLo.y = origin->y;
        } else if (origin->y > model->boxHi.y) {
            model->boxHi.y = origin->y;
        }
        if (origin->z < model->boxLo.z) {
            model->boxLo.z = origin->z;
        } else if (origin->z > model->boxHi.z) {
            model->boxHi.z = origin->z;
        }
    }
}

