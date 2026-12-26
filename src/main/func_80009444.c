#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8000C434(s32, s32);
extern s32 D_800861B0;
extern u8 *D_800A9238;

static inline s32 near_flag(s32 cell, s32 mask) {
    u8 *p;
    u8 *q;
    s32 hit;

    p = D_800A9238 + cell;
    hit = 0;
    if ((p[0] & mask) || (q = (u8 *)((cell - D_800861B0) + (s32) D_800A9238), (q[-1] & mask) != 0) || (q[0] & mask) || (q[1] & mask) || (p[-1] & mask) || (p[1] & mask) || (q = (u8 *)((cell + D_800861B0) + (s32) D_800A9238), (q[-1] & mask) != 0) || (q[0] & mask) || (q[1] & mask)) {
        hit = 1;
    }
    return hit;
}

static inline s32 tst(s32 c, s32 m) { return D_800A9238[c] & m; }
static inline s32 tst2(s32 c, s32 m) { return m & D_800A9238[c]; }
static inline s32 tst3(s32 c, u8 m) { return D_800A9238[c] & m; }

s32 func_80009444(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s8 arg5) {
    s32 dx, dy, x, y, sx, sy, err, i;
    u16 cell;

    dx = arg2 - arg0;
    dy = arg3 - arg1;
    x = arg0;
    y = arg1;
    if (dx < 0) {
        dx = -dx;
        sx = -1;
    } else {
        sx = 1;
    }
    if (dy < 0) {
        dy = -dy;
        sy = -1;
    } else {
        sy = 1;
    }
    if (dy < dx) {
        err = dx >> 1;
        for (i = 0; i < dx; i++) {
            cell = func_8000C434(x & 0xFFFF, y & 0xFFFF);
            if ((s8) arg5) {
                if (near_flag(cell, arg4)) {
                    return cell;
                }
                if (D_800A9238[cell] & arg4) {
                    return cell;
                }
            }
            err += dy;
            if (err >= dx) {
                err -= dx;
                y += sy;
            }
            x += sx;
        }
    } else {
        err = dy >> 1;
        for (i = 0; i < dy; i++) {
            cell = func_8000C434(x & 0xFFFF, y & 0xFFFF);
            if ((s8) arg5) {
                if (near_flag(cell, arg4)) {
                    return cell;
                }
                if (D_800A9238[cell] & arg4) {
                    return cell;
                }
            }
            err += dx;
            y += sy;
            if (err >= dy) {
                err -= dy;
                x += sx;
            }
        }
    }
    return 0;
}

