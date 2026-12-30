#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vert;
typedef struct { s32 m[16]; } MtxL;
typedef struct { u8 b[0x10]; } Light;
typedef struct { Light l[2]; } LookAt;
typedef struct { s32 x1, y1, x2, y2; } Hilite;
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
f32 cosRad(f32);
f32 sinRad(f32);
f32 wrapAngleDeg(f32);
s32 getFrameCount(void);
void guTranslateF(void *, f32, f32, f32);
s16 areaHeightAt(s16, s16);
void makeRotYMtxF(void *, f32);
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, void *);
void guMtxIdentF(void *);
void osWritebackDCache(void *, s32);
void guLookAtHiliteF(void *, LookAt *, Hilite *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u32 partQuadStateDL[];
extern u32 puffQuadMainDL[];
extern MtxL puffMtxPool[];
extern LookAt puffLookAt[];
extern Hilite puffHilite[];
extern s8 puffDlState;
extern u8 puffMtxSlot;
extern Vert *vertBuf;
extern s32 vertBufUsed;

static inline void lookAtHilite(MtxL *m, LookAt *l, Hilite *hl, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt, f32 xUp, f32 yUp, f32 zUp, f32 xl1, f32 yl1, f32 zl1, f32 xl2, f32 yl2, f32 zl2, s32 w, s32 h) {
    f32 mf[4][4];

    guLookAtHiliteF(mf, l, hl, xEye, yEye, zEye, xAt, yAt, zAt, xUp, yUp, zUp, xl1, yl1, zl1, xl2, yl2, zl2, w, h);
    guMtxF2L(mf, m);
}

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

void drawPartQuad(Cmd **dlPtr, Part *part) {
    f32 tmp[4][4];
    f32 yaw[4][4];
    f32 rot[4][4];
    f32 pos[4][4];
    f32 m[4][4];
    Cmd *dl = *dlPtr;
    Vert *vertStart = &vertBuf[vertBufUsed];
    Vert *firstVert;
    s32 tick;
    u16 *src;
    s16 size;
    s16 negSize;
    s16 offX;
    s16 offY;
    f32 rxRad, ryRad;

    lookAtHilite(&puffMtxPool[puffMtxSlot], &puffLookAt[puffMtxSlot], &puffHilite[puffMtxSlot], 0, 0, 1.0f, 0, 0, 0, 0, 1.0f, 0, 0, 0, 1.0f, 0, 0, 1.0f, 0x20, 0x20);
    { Cmd *p = dl++; p->w0 = 0xBC003806; p->w1 = (u32) &puffLookAt[puffMtxSlot]; }
    { Cmd *p = dl++; p->w0 = 0x03840010; p->w1 = (u32) &puffLookAt[puffMtxSlot]; }
    { Cmd *p = dl++; p->w0 = 0x03820010; p->w1 = (u32) ((u8 *) &puffLookAt[puffMtxSlot] + 0x10); }
    { Cmd *p = dl++; p->w0 = 0xF2000000 | ((puffHilite + puffMtxSlot)->x1 & 0xFFF) << 12 | ((puffHilite + puffMtxSlot)->y1 & 0xFFF); p->w1 = (((puffHilite + puffMtxSlot)->x1 + 0x7C) & 0xFFF) << 12 | (((puffHilite + puffMtxSlot)->y1 + 0x7C) & 0xFFF); }
    puffDlState = 1;
    { Cmd *p = dl++; p->w0 = 0x06000000; p->w1 = (u32) puffQuadMainDL; }
    { Cmd *p = dl++; p->w0 = 0x06000000; p->w1 = (u32) partQuadStateDL; }
    tick = part->tick;
    part->tick += part->step;
    offX = part->vx * tick;
    offY = part->vz * tick * (part->vy - tick * 0.5);
    src = (u16 *) &part->x0;
    firstVert = vertStart;
    size = part->size;
    negSize = -size;
    { Vert *w = vertStart;
    w->x = *src++ + negSize; w->y = *src++ + negSize; w->z = 0; w->r = 0x7F; w->g = 0; w->b = 0; w++; vertBufUsed++;
    w->x = size + *src++; w->y = *src++ + negSize; w->z = 0; w->r = 0x7F; w->g = 0; w->b = 0; w++; vertBufUsed++;
    w->x = *src++ + negSize; w->y = size + *src++; w->z = 0; w->r = 0x7F; w->g = 0; w->b = 0; w++; vertBufUsed++;
    }
    rxRad = part->rx * 3.14159265358979323846 / 180.0;
    ryRad = part->ry * 3.14159265358979323846 / 180.0;
    rotate(rot, rxRad, ryRad);
    part->rx = wrapAngleDeg(part->rx + part->dx);
    part->ry = wrapAngleDeg(part->ry + part->dy);
    guTranslateF(m, offX, offY, 0.0f);
    guTranslateF(pos, part->x, part->y, part->z);
    makeRotYMtxF(yaw, part->yaw);
    guMtxCatF(m, yaw, tmp);
    guMtxCatF(rot, tmp, m);
    guMtxCatF(m, pos, tmp);
    guMtxF2L(tmp, &part->mtx[puffMtxSlot]);
    osWritebackDCache(&part->mtx[puffMtxSlot], 0x40);
    { Cmd *p = dl++; p->w0 = 0x01040040; p->w1 = (u32) &part->mtx[puffMtxSlot] - 0x80000000; }
    { Cmd *p = dl++; p->w0 = 0x0400103F; p->w1 = (u32) firstVert; }
    { Cmd *p = dl++; p->w0 = 0xBF000000; p->w1 = 0x204; }
    { Cmd *p = dl++; p->w0 = 0xBD000000; p->w1 = 0; }
    if (part->life > 0) {
        part->life -= getFrameCount() - part->time;
    }
    if (offY < 0) {
        part->step++;
    }
    if (areaHeightAt(part->x, part->z) > offY + part->y || part->life == 0) {
        part->alive = 0;
    }
    osWritebackDCache(firstVert, 0x30);
    { Cmd *p = dl++; p->w0 = 0xB6000000; p->w1 = 0x60000; }
    *dlPtr = dl;
}
