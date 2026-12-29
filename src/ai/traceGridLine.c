#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 pathCellIndex(s32, s32);
extern s32 pathGridWidth;
extern u8 *pathCellFlagGrid;

static inline s32 nearFlagged(s32 cell, s32 mask) {
    u8 *p;
    u8 *q;
    s32 hit;

    p = pathCellFlagGrid + cell;
    hit = 0;
    if ((p[0] & mask) || (q = (u8 *)((cell - pathGridWidth) + (s32) pathCellFlagGrid), (q[-1] & mask) != 0) || (q[0] & mask) || (q[1] & mask) || (p[-1] & mask) || (p[1] & mask) || (q = (u8 *)((cell + pathGridWidth) + (s32) pathCellFlagGrid), (q[-1] & mask) != 0) || (q[0] & mask) || (q[1] & mask)) {
        hit = 1;
    }
    return hit;
}

/* Walks the grid line from (x0, y0) to (x1, y1) with Bresenham steps and returns the first cell whose flags include mask, or 0 if the line is clear. When checkNeighbours is set, cells next to the line also count as hits. */
s32 traceGridLine(s32 x0, s32 y0, s32 x1, s32 y1, u8 mask, s8 checkNeighbours) {
    s32 dx, dy, x, y, sx, sy, err, i;
    u16 cell;

    dx = x1 - x0;
    dy = y1 - y0;
    x = x0;
    y = y0;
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
            cell = pathCellIndex(x & 0xFFFF, y & 0xFFFF);
            if ((s8) checkNeighbours) {
                if (nearFlagged(cell, mask)) {
                    return cell;
                }
                if (pathCellFlagGrid[cell] & mask) {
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
            cell = pathCellIndex(x & 0xFFFF, y & 0xFFFF);
            if ((s8) checkNeighbours) {
                if (nearFlagged(cell, mask)) {
                    return cell;
                }
                if (pathCellFlagGrid[cell] & mask) {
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

