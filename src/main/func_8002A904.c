#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 col[3]; s8 pad1; u8 colc[3]; s8 pad2; s8 dir[3]; s8 pad3; s32 force[1]; } Light;
typedef struct { Light l[2]; } LookAt;
typedef struct { s32 x1, y1, x2, y2; } Hilite;
void guMtxIdentF(f32 mf[4][4]);
extern f32 sqrtf(f32);
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define FTOFRAC8(x) ((s32) MIN(((x) * (128.0)), 127.0) & 0xFF)

void func_8002A904(f32 mf[4][4], LookAt *l, Hilite *h, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt,
                   f32 xUp, f32 yUp, f32 zUp, f32 xl1, f32 yl1, f32 zl1, f32 xl2, f32 yl2, f32 zl2, s32 twidth, s32 theight) {
    f32 len, xLook, yLook, zLook, xRight, yRight, zRight;
    f32 xHilite, yHilite, zHilite;

    guMtxIdentF(mf);
    xLook = 0.0f;
    yLook = 0.0f;
    zLook = -1.0f;
    xRight = 1.0f;
    yRight = 0.0f;
    zRight = 0.0f;
    xUp = 0.0f;
    yUp = 1.0f;
    zUp = 0.0f;
    xHilite = xl1 + xLook;
    yHilite = yl1 + yLook;
    zHilite = zl1 + zLook;
    len = sqrtf(xHilite * xHilite + yHilite * yHilite + zHilite * zHilite);
    if (len > 0.1) {
        len = 1.0 / len;
        xHilite *= len;
        yHilite *= len;
        zHilite *= len;
        h->x1 = twidth * 4 + (xHilite * xRight + yHilite * yRight + zHilite * zRight) * twidth * 2;
        h->y1 = theight * 4 + (xHilite * xUp + yHilite * yUp + zHilite * zUp) * theight * 2;
    } else {
        h->x1 = twidth * 2;
        h->y1 = theight * 2;
    }
    xHilite = xl2 + xLook;
    yHilite = yl2 + yLook;
    zHilite = zl2 + zLook;
    len = sqrtf(xHilite * xHilite + yHilite * yHilite + zHilite * zHilite);
    if (len > 0.1) {
        len = 1.0 / len;
        xHilite *= len;
        yHilite *= len;
        zHilite *= len;
        h->x2 = twidth * 4 + (xHilite * xRight + yHilite * yRight + zHilite * zRight) * twidth * 2;
        h->y2 = theight * 4 + (xHilite * xUp + yHilite * yUp + zHilite * zUp) * theight * 2;
    } else {
        h->x2 = twidth * 2;
        h->y2 = theight * 2;
    }
    l->l[0].dir[0] = FTOFRAC8(xRight);
    l->l[0].dir[1] = FTOFRAC8(yRight);
    l->l[0].dir[2] = FTOFRAC8(zRight);
    l->l[1].dir[0] = FTOFRAC8(xUp);
    l->l[1].dir[1] = FTOFRAC8(yUp);
    l->l[1].dir[2] = FTOFRAC8(zUp);
    l->l[0].col[0] = 0x00;
    l->l[0].col[1] = 0x00;
    l->l[0].col[2] = 0x00;
    l->l[0].pad1 = 0x00;
    l->l[0].colc[0] = 0x00;
    l->l[0].colc[1] = 0x00;
    l->l[0].colc[2] = 0x00;
    l->l[0].pad2 = 0x00;
    l->l[1].col[0] = 0x00;
    l->l[1].col[1] = 0x80;
    l->l[1].col[2] = 0x00;
    l->l[1].pad1 = 0x00;
    l->l[1].colc[0] = 0x00;
    l->l[1].colc[1] = 0x80;
    l->l[1].colc[2] = 0x00;
    l->l[1].pad2 = 0x00;
    mf[0][0] = xRight;
    mf[1][0] = yRight;
    mf[2][0] = zRight;
    mf[3][0] = -xEye;
    mf[0][1] = xUp;
    mf[1][1] = yUp;
    mf[2][1] = zUp;
    mf[3][1] = -yEye;
    mf[0][2] = xLook;
    mf[1][2] = yLook;
    mf[2][2] = zLook;
    mf[3][2] = zEye;
    mf[0][3] = 0.0f;
    mf[1][3] = 0.0f;
    mf[2][3] = 0.0f;
    mf[3][3] = 1.0f;
}

