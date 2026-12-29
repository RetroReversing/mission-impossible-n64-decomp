#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 col[3]; s8 pad1; u8 colc[3]; s8 pad2; s8 dir[3]; s8 pad3; s32 force[1]; } Light;
typedef struct { Light l[2]; } LookAt;
typedef struct { s32 x1, y1, x2, y2; } Hilite;
void guMtxIdentF(f32 mf[4][4]);
extern f32 sqrtf(f32);
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define FTOFRAC8(x) ((s32) MIN(((x) * (128.0)), 127.0) & 0xFF)

/* Float form of guLookAtHilite. Builds the view matrix mtx for an eye looking at a target with the
 * given up vector, the two directional lights (dir from the view basis, col 0 black, col 1 green) and
 * the two hilite offsets, which are placed from the light directions over a twidth x theight texture. */
void guLookAtHiliteF(f32 mtx[4][4], LookAt *lights, Hilite *hilite, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt,
                   f32 xUp, f32 yUp, f32 zUp, f32 xl1, f32 yl1, f32 zl1, f32 xl2, f32 yl2, f32 zl2, s32 twidth, s32 theight) {
    f32 len, xLook, yLook, zLook, xRight, yRight, zRight;
    f32 xHilite, yHilite, zHilite;

    guMtxIdentF(mtx);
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
        hilite->x1 = twidth * 4 + (xHilite * xRight + yHilite * yRight + zHilite * zRight) * twidth * 2;
        hilite->y1 = theight * 4 + (xHilite * xUp + yHilite * yUp + zHilite * zUp) * theight * 2;
    } else {
        hilite->x1 = twidth * 2;
        hilite->y1 = theight * 2;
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
        hilite->x2 = twidth * 4 + (xHilite * xRight + yHilite * yRight + zHilite * zRight) * twidth * 2;
        hilite->y2 = theight * 4 + (xHilite * xUp + yHilite * yUp + zHilite * zUp) * theight * 2;
    } else {
        hilite->x2 = twidth * 2;
        hilite->y2 = theight * 2;
    }
    lights->l[0].dir[0] = FTOFRAC8(xRight);
    lights->l[0].dir[1] = FTOFRAC8(yRight);
    lights->l[0].dir[2] = FTOFRAC8(zRight);
    lights->l[1].dir[0] = FTOFRAC8(xUp);
    lights->l[1].dir[1] = FTOFRAC8(yUp);
    lights->l[1].dir[2] = FTOFRAC8(zUp);
    lights->l[0].col[0] = 0x00;
    lights->l[0].col[1] = 0x00;
    lights->l[0].col[2] = 0x00;
    lights->l[0].pad1 = 0x00;
    lights->l[0].colc[0] = 0x00;
    lights->l[0].colc[1] = 0x00;
    lights->l[0].colc[2] = 0x00;
    lights->l[0].pad2 = 0x00;
    lights->l[1].col[0] = 0x00;
    lights->l[1].col[1] = 0x80;
    lights->l[1].col[2] = 0x00;
    lights->l[1].pad1 = 0x00;
    lights->l[1].colc[0] = 0x00;
    lights->l[1].colc[1] = 0x80;
    lights->l[1].colc[2] = 0x00;
    lights->l[1].pad2 = 0x00;
    mtx[0][0] = xRight;
    mtx[1][0] = yRight;
    mtx[2][0] = zRight;
    mtx[3][0] = -xEye;
    mtx[0][1] = xUp;
    mtx[1][1] = yUp;
    mtx[2][1] = zUp;
    mtx[3][1] = -yEye;
    mtx[0][2] = xLook;
    mtx[1][2] = yLook;
    mtx[2][2] = zLook;
    mtx[3][2] = zEye;
    mtx[0][3] = 0.0f;
    mtx[1][3] = 0.0f;
    mtx[2][3] = 0.0f;
    mtx[3][3] = 1.0f;
}

