#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; u16 *out; u16 n; u8 pad12[6]; s32 noSmooth; } Path;
s32 traceGridLine(s32, s32, s32, s32, u8, s8);
s32 pathCellsBlocked(s32, s32, s32, s32);
extern s32 pathGridWidth;
extern u8 pathBlockedMask;
extern s32 pathMaxLen;

/* Copies waypoints into the route, dropping in-between points where the straight line between kept points is clear. */
void smoothPathRoute(Path *route, u16 *waypoints) {
    s32 i;
    s32 j;
    s32 x0, y0, x1, y1;

    route->out[0] = waypoints[0];
    y0 = waypoints[0] / pathGridWidth;
    x0 = waypoints[0] % pathGridWidth;
    j = 1;
    if (route->noSmooth != 0 || route->n == 0) {
        route->n = (route->n < pathMaxLen) ? route->n : pathMaxLen;
        for (i = 0; i < route->n; i++) {
            route->out[i] = waypoints[i];
        }
    } else {
        for (i = 1; i < route->n - 1; i++) {
            y1 = waypoints[i] / pathGridWidth;
            x1 = waypoints[i] % pathGridWidth;
            if (traceGridLine(x0, y0, x1, y1, pathBlockedMask, 1) || pathCellsBlocked(x0, y0, x1, y1)) {
                route->out[j++] = waypoints[i - 1];
                route->out[j++] = waypoints[i];
                if (j >= pathMaxLen - 2) {
                    break;
                }
                x0 = x1;
                y0 = y1;
            }
        }
        route->out[j++] = waypoints[i];
        route->n = j;
    }
}

