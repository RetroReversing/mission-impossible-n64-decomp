#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vert;
typedef struct { s32 m[16]; } MtxL;
typedef struct { s16 x, y, z; } SV3;
typedef struct { u8 r, g, b; } Trio;
typedef struct {
    MtxL mtx[2];
    s16 x, y, z;
    s16 pad86;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 yaw;
    f32 rx;
    f32 ry;
    f32 size;
    s32 life;
    s32 time;
    u16 x0, y0, x1, y1, x2, y2, x3, y3;
    s16 tex;
    s8 dx;
    s8 dy;
    s8 padC0;
    s8 tick;
    s8 alive;
    u8 step;
    s8 delay;
    u16 flags;
} Part;
f32 cosRad(f32);
f32 sinRad(f32);
f32 wrapAngleDeg(f32);
s32 getFrameCount(void);
s32 guRandom(void);
void guTranslateF(void *, f32, f32, f32);
s32 areaHeightAt(s32, s32);
s32 floorHeightAt(s32, s32, s32);
void makeRotYMtxF(void *, f32);
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, void *);
void guMtxIdentF(void *);
void osWritebackDCache(void *, s32);
void addDepthSortEntry(void *, u16);
void *spawnParticle(s16, s16, SV3 *, Trio *, s16, f32, u16, u16, s8);
void buildCameraMatrices(Cmd **);
s8 getWallSlotCount(void);
void getWallSlotEndpoints(s32, SV3 *, SV3 *);
void spawnObjParticle(void *, s16);
extern s32 osTvType;
extern Part *puffPool;
extern u32 puffDlCommon[];
extern u32 puffDlDefault[];
extern u32 puffDlFlag100[];
extern u32 puffDlFlag2[];
extern u32 puffDlFlag10[];
extern s8 puffDlState;
extern u8 puffMtxSlot;
extern Vert *puffVtxA;
extern Vert *puffVtxB;
extern Vert *vertBuf;
extern s32 vertBufUsed;
extern s32 puffPoolCount;
#define PKT(a, b) { Cmd *q = g++; q->w0 = (a); q->w1 = (u32) (b); }

static inline void rotate(f32 m[4][4], f32 a, f32 b) {
    f32 sa, ca, sb, cb;

    sa = sinRad(a);
    ca = cosRad(a);
    sb = sinRad(b);
    cb = cosRad(b);
    guMtxIdentF(m);
    m[0][0] = cb;
    m[0][1] = sb;
    m[0][2] = 0.0f;
    m[1][0] = -ca * sb;
    m[1][1] = ca * cb;
    m[1][2] = sa;
    m[2][0] = sa * sb;
    m[2][1] = -sa * cb;
    m[2][2] = ca;
}

/* Advances each puff particle, draws its billboard quad and display list, stops it at walls and floors, then flushes the vertex buffer. */ void updatePuffs(Cmd **dlPtr) {
    f32 tmp[4][4];
    f32 yaw[4][4];
    f32 rot[4][4];
    f32 pos[4][4];
    f32 m[4][4];
    SV3 lo;
    SV3 hi;
    SV3 at;
    Trio col;
    Cmd *g = *dlPtr;
    Part *p;
    Vert *v;
    Vert *start;
    s32 i;
    s32 t;
    s32 oldTick;
    s16 wallIdx;
    s16 h;
    s16 size;
    s16 neg;
    s16 dx;
    s16 dy;
    s16 dz;
    f32 a, b;

    puffDlState = 0;
    if (puffMtxSlot != 0) {
        vertBuf = puffVtxA;
    } else {
        vertBuf = puffVtxB;
    }
    vertBufUsed = 0;
    v = vertBuf;
    PKT(0xBC003806, v);
    for (i = 0, p = puffPool; i < puffPoolCount; i++, p++) {
        if (p->alive != 1) {
            continue;
        }
        if (p->delay > 0) {
            p->delay--;
            continue;
        }
        if ((p->flags & 4) || (p->flags & 0x20) || (p->flags & 0x40)) {
            addDepthSortEntry(p, 4);
        } else if ((p->flags & 0x80) || (p->flags & 0x200)) {
            oldTick = p->tick;
            p->tick += p->step;
            dx = p->vx * oldTick;
            dy = p->vz * oldTick * (p->vy - oldTick * 0.5);
            dz = 0;
            guTranslateF(m, dx, dy, dz);
            guTranslateF(pos, p->x, p->y, p->z);
            makeRotYMtxF(yaw, p->yaw);
            guMtxCatF(m, yaw, rot);
            guMtxCatF(rot, pos, tmp);
            at.x = tmp[3][0];
            at.y = tmp[3][1];
            at.z = tmp[3][2];
            if (at.x < -22000 || at.x > 22000 || at.y < -22000 || at.y > 22000 || at.z < -22000 || at.z > 22000) {
                continue;
            }
            if (p->flags & 0x80) {
                col.r = guRandom() % 100 + 155;
                col.g = guRandom() % 100;
                col.b = guRandom() % 100;
                spawnParticle(0x23, 0x23, &at, &col, 0xFF, 200.0f, 0, osTvType ? 120 : 100, 4);
            } else {
                col.r = guRandom() % 200 + 55;
                col.g = guRandom() % 200 + 55;
                col.b = guRandom() % 200 + 55;
                spawnParticle(0x25, 0x25, &at, &col, 0xFF, 20.0f, 0, osTvType ? 120 : 100, 4);
            }
            h = areaHeightAt(tmp[3][0], tmp[3][0]);
            if (dy + p->y < h) {
                for (wallIdx = 0; wallIdx < getWallSlotCount(); wallIdx++) {
                    getWallSlotEndpoints(wallIdx, &lo, &hi);
                    if (hi.y >= h && lo.x <= tmp[3][0] && hi.x >= tmp[3][0] && lo.z <= tmp[3][2] && hi.z >= tmp[3][2]) {
                        lo.x = tmp[3][0];
                        lo.y = h;
                        lo.z = tmp[3][2];
                        spawnObjParticle(&lo, 10);
                    }
                }
                p->alive = 0;
            }
        } else {
            if (puffDlState != 3 || puffDlState != 4 || puffDlState != 5) {
                PKT(0x06000000, puffDlCommon);
            }
            if ((p->flags & 0x10) && puffDlState != 3) {
                PKT(0x06000000, puffDlFlag10);
                puffDlState = 3;
            } else if ((p->flags & 2) && puffDlState != 4) {
                PKT(0x06000000, puffDlFlag2);
                puffDlState = 4;
            } else if ((p->flags & 0x100) && puffDlState != 7) {
                PKT(0x06000000, puffDlFlag100);
                puffDlState = 7;
            } else if (puffDlState != 5) {
                PKT(0x06000000, puffDlDefault);
                puffDlState = 5;
            }
            t = p->tick;
            p->tick += p->step;
            dx = p->vx * t;
            dy = p->vz * t * (p->vy - t * 0.5);
            start = v;
            size = p->size;
            neg = -size;
            { Vert *w = v; u16 *c = &p->x0;
            w->x = *c++ + neg; w->y = *c++ + neg; w->z = 0; w->s = 0; w->t = 0; w++; vertBufUsed++;
            w->x = size + *c++; w->y = *c++ + neg; w->z = 0; w->s = 0x1E0; w->t = 0; w++; vertBufUsed++;
            w->x = *c++ + neg; w->y = size + *c++; w->z = 0; w->s = 0; w->t = 0x1E0; w++; vertBufUsed++;
            w->x = size + *c++; w->y = size + *c++; w->z = 0; w->s = 0x1E0; w->t = 0x1E0; w++; vertBufUsed++;
            v = w; }
            a = p->rx * 3.14159265358979323846 / 180.0;
            b = p->ry * 3.14159265358979323846 / 180.0;
            rotate(rot, a, b);
            p->rx = wrapAngleDeg(p->rx + p->dx);
            p->ry = wrapAngleDeg(p->ry + p->dy);
            guTranslateF(m, dx, dy, 0.0f);
            guTranslateF(pos, p->x, p->y, p->z);
            makeRotYMtxF(yaw, p->yaw);
            guMtxCatF(m, yaw, tmp);
            guMtxCatF(rot, tmp, m);
            guMtxCatF(m, pos, tmp);
            if (tmp[3][0] > 32000.0f || tmp[3][0] < -32000.0f || tmp[3][1] > 32000.0f || tmp[3][1] < -32000.0f || tmp[3][2] > 32000.0f || tmp[3][2] < -32000.0f) {
                p->alive = 0;
                v = start;
                continue;
            }
            guMtxF2L(tmp, &p->mtx[puffMtxSlot]);
            osWritebackDCache(&p->mtx[puffMtxSlot], 0x40);
            PKT(0x01040040, (u32) &p->mtx[puffMtxSlot] - 0x80000000);
            PKT(0x0400103F, start);
            PKT(0xB1000204, 0x20604);
            PKT(0xBD000000, 0);
            if (dy < 0) {
                p->step++;
            }
            h = floorHeightAt(tmp[3][0], tmp[3][2], tmp[3][1]);
            if (dy + p->y < h) {
                for (wallIdx = 0; wallIdx < getWallSlotCount(); wallIdx++) {
                    getWallSlotEndpoints(wallIdx, &lo, &hi);
                    if (hi.y >= h && lo.x <= tmp[3][0] && hi.x >= tmp[3][0] && lo.z <= tmp[3][2] && hi.z >= tmp[3][2]) {
                        lo.x = tmp[3][0];
                        lo.y = h;
                        lo.z = tmp[3][2];
                        spawnObjParticle(&lo, 10);
                    }
                }
                p->alive = 0;
            }
        }
        if (p->life >= 0) {
            p->life -= getFrameCount() - p->time;
            if (p->life == -1) {
                p->life = -2;
            }
            p->time = getFrameCount();
        }
        if (p->life < -1) {
            p->alive = 0;
        }
    }
    osWritebackDCache(vertBuf, puffPoolCount * 4 * sizeof(Vert));
    puffMtxSlot ^= 1;
    *dlPtr = g;
    buildCameraMatrices(dlPtr);
}

