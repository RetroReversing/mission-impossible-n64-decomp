#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } FV3;
typedef struct { u32 w0, w1; } Packet;
typedef struct { f32 m[4][4]; } FMtx;
typedef struct {
    char pad0[0xA0];
    u32 mA0;
    char padA4[0xE];
    u16 mB2;
    s16 mB4;
    s8 mB6;
    s8 mB7;
} Rec;
void getCamLookVec(FV3 *);
f32 wrapAngleDeg(f32);
u32 getFrameCount(void);
void addDepthSortEntry(Rec *, s32);
f32 atan2Rad(f32, f32);
f32 cosRad(f32);
f32 sinRad(f32);
void guLookAtF(FMtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guMtxCatF(FMtx *, FMtx *, FMtx *);
void guMtxIdentF(FMtx *);
extern s32 D_80093AE0;
extern u8 D_80093AE6;
extern s32 D_80093BE0;
extern s32 D_80093BE4;
extern s32 D_80093BE8;
extern Rec *D_80093BEC;
extern s32 D_80093BF0;
extern FMtx lookAtMtx;
extern FMtx tiltMtx;
extern FMtx camViewMtx;
extern s16 D_800B994C;

/* Builds the camera view: a look-at matrix from the camera direction, a pitch (tilt) matrix,
   and their product loaded into the display list. Then ticks the timers on the active
   effect entries, dropping any that have run out. */
void func_800306A4(Packet **arg0) {
    Packet *gfx = *arg0;
    FV3 dir;
    f32 ang;
    f32 s;
    f32 c;
    Rec *p;
    s16 i;

    D_80093BF0 = 0;
    {
        Packet *g = gfx++;
        g->w0 = 0xBC003806;
        g->w1 = D_80093BE8;
    }
    if (D_80093AE6 != 0) {
        D_80093BE8 = D_80093BE0;
    } else {
        D_80093BE8 = D_80093BE4;
    }
    getCamLookVec(&dir);
    guLookAtF(&lookAtMtx, 0.0f, 0.0f, 0.0f, -dir.x, 0.0f, dir.z, 0.0f, 1.0f, 0.0f);
    ang = wrapAngleDeg(atan2Rad(dir.y, __builtin_sqrtf(dir.x * dir.x + dir.z * dir.z)) * 180.0f / 3.14159265358979323846) * 3.14159265358979323846 / 180.0;
    s = sinRad(ang);
    c = cosRad(ang);
    guMtxIdentF(&tiltMtx);
    tiltMtx.m[0][0] = 1.0f;
    tiltMtx.m[1][1] = c;
    tiltMtx.m[1][2] = s;
    tiltMtx.m[2][0] = 0.0f;
    tiltMtx.m[0][2] = 0.0f;
    tiltMtx.m[2][2] = c;
    tiltMtx.m[1][0] = 0.0f;
    tiltMtx.m[0][1] = 0.0f;
    tiltMtx.m[2][1] = -s;
    guMtxCatF(&tiltMtx, &lookAtMtx, &camViewMtx);
    p = D_80093BEC;
    D_800B994C = -1;
    for (i = 0; i < D_80093AE0; p++, i++) {
        if (p->mB6 == 1) {
            if (p->mB4 > 0) {
                u32 now = getFrameCount();
                u32 dt = now - p->mA0;
                if (dt > p->mB2) {
                    dt = p->mB2;
                }
                p->mB4 -= dt;
                p->mA0 = now;
            } else {
                addDepthSortEntry(p, 2);
            }
        }
    }
    *arg0 = gfx;
    D_80093AE6 ^= 1;
}
