#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vert;
typedef struct { s32 m[16]; } MtxL;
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
    u16 x0, y0, x1, y1, x2, y2;
    u16 padB8, padBA;
    s16 tex;
    s8 dx;
    s8 dy;
    s8 padC0;
    s8 tick;
    s8 alive;
    u8 step;
    u16 padC4;
    u16 flags;
} Part;
f32 sinRad(f32);
f32 cosRad(f32);
f32 wrapAngleDeg(f32);
s32 getFrameCount(void);
void guTranslateF(void *, f32, f32, f32);
s16 areaHeightAt(s16, s16);
void makeRotYMtxF(void *, f32);
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, void *);
void guMtxIdentF(void *);
void osWritebackDCache(void *, s32);
extern u32 puffDlCommon[];
extern u32 puffRdpStateDl[];
extern s8 puffDlState;
extern u8 puffMtxSlot;
extern Vert *vertBuf;
extern s32 vertBufUsed;

static inline void makeRotMtxF(f32 m[4][4], f32 rxRad, f32 ryRad) {
    f32 sa, ca, sb, cb;

    sa = sinRad(rxRad);
    ca = cosRad(rxRad);
    sb = sinRad(ryRad);
    cb = cosRad(ryRad);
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

/* Advances one particle's motion, builds its transform matrix and appends the
 * display-list commands that draw its quad. Particles die when their life runs
 * out or when they sink below the floor. */
void updateAndDrawPart(Cmd **dlPtr, Part *part) {
    f32 tmp[4][4];
    f32 yaw[4][4];
    f32 rot[4][4];
    f32 pos[4][4];
    f32 m[4][4];
    Cmd *dl = *dlPtr;
    Vert *firstVert = &vertBuf[vertBufUsed];
    Vert *vert;
    s32 tick;
    u16 *coord;
    s16 halfSize;
    s16 negSize;
    s16 dx;
    s16 dy;
    f32 rxRad, ryRad;

    if (puffDlState != 6) {
        { Cmd *cmd = dl++; cmd->w0 = 0x06000000; cmd->w1 = (u32) puffDlCommon; }
        { Cmd *cmd = dl++; cmd->w0 = 0x06000000; cmd->w1 = (u32) puffRdpStateDl; }
        puffDlState = 6;
    }
    tick = part->tick;
    part->tick += part->step;
    dx = part->vx * tick;
    dy = part->vz * tick * (part->vy - tick * 0.5);
    coord = (u16 *) &part->x0;
    vert = firstVert;
    halfSize = part->size;
    negSize = -halfSize;
    { Vert *vtx = firstVert;
    vtx->x = *coord++ + negSize; vtx->y = *coord++ + negSize; vtx->z = 0; vtx->s = 0; vtx->t = 0; vtx++; vertBufUsed++;
    vtx->x = halfSize + *coord++; vtx->y = *coord++ + negSize; vtx->z = 0; vtx->s = 0x1E0; vtx->t = 0; vtx++; vertBufUsed++;
    vtx->x = *coord++ + negSize; vtx->y = halfSize + *coord++; vtx->z = 0; vtx->s = 0; vtx->t = 0x1E0; vtx++; vertBufUsed++;
    }
    rxRad = part->rx * 3.14159265358979323846 / 180.0;
    ryRad = part->ry * 3.14159265358979323846 / 180.0;
    makeRotMtxF(rot, rxRad, ryRad);
    part->rx = wrapAngleDeg(part->rx + part->dx);
    part->ry = wrapAngleDeg(part->ry + part->dy);
    guTranslateF(m, dx, dy, 0.0f);
    makeRotYMtxF(yaw, part->yaw);
    guTranslateF(pos, part->x, part->y, part->z);
    guMtxCatF(m, yaw, tmp);
    guMtxCatF(rot, tmp, m);
    guMtxCatF(m, pos, tmp);
    guMtxF2L(tmp, &part->mtx[puffMtxSlot]);
    osWritebackDCache(&part->mtx[puffMtxSlot], 0x40);
    { Cmd *cmd = dl++; cmd->w0 = 0x01040040; cmd->w1 = (u32) &part->mtx[puffMtxSlot] - 0x80000000; }
    { Cmd *cmd = dl++; cmd->w0 = 0x0400103F; cmd->w1 = (u32) vert; }
    { Cmd *cmd = dl++; cmd->w0 = 0xBF000000; cmd->w1 = 0x204; }
    { Cmd *cmd = dl++; cmd->w0 = 0xBD000000; cmd->w1 = 0; }
    if (part->life > 0) {
        part->life -= getFrameCount() - part->time;
    }
    if (dy < 0) {
        part->step++;
    }
    if (areaHeightAt(part->x, part->z) > dy + part->y || part->life == 0) {
        part->alive = 0;
    }
    osWritebackDCache(vert, 0x30);
    { Cmd *cmd = dl++; cmd->w0 = 0xB6000000; cmd->w1 = 0x60000; }
    *dlPtr = dl;
}

