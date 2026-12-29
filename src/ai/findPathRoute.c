#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findPathAStar(void *, s16, s16, s32 *, s32, u8 *);
s32 nudgeRoutePoints(void *, u8 *);
s32 smoothPathRoute(void *, u8 *);
extern s32 pathGridWidth;
extern s32 pathMaxStep;

typedef struct PathRequest {
    s16 startX;
    s16 startZ;
    s16 goalX;
    s16 goalZ;
    u16 unk8;
    u16 endCell;
    u16 *route;
    u16 routeLen;
    s16 found;
    u16 lastCell;
    s32 limitLen;
} PathRequest;

/* Finds a path from the start to the goal cell and stores the route and its length in the request. Returns 1 if a route was found. */
s32 findPathRoute(PathRequest *req) {
    u8 pathBuf[0x200];
    s32 pathCount;
    s32 startX;
    s32 goalX;
    s32 startZ;
    s32 goalZ;
    s32 len;
    s32 found;
    u16 cell;
    u16 lastCell;

    startX = req->startX;
    goalX = req->goalX;
    startZ = req->startZ;
    goalZ = req->goalZ;
    req->found = 0;
    req->routeLen = 0;
    req->lastCell = 0;
    if ((goalX == startX) & (goalZ == startZ)) {
        cell = startX + (startZ * pathGridWidth);
        req->endCell = cell;
        req->found = 1;
        req->routeLen = 1;
        req->lastCell = cell;
        *req->route = req->endCell;
        return 1;
    }
    pathCount = 0;
    findPathAStar(req, goalX, goalZ, &pathCount, 3, pathBuf);
    len = pathCount;
    found = 0;
    if (len != 0) {
        if (req->limitLen != 0) {
            if (pathMaxStep < len) {
                len = pathMaxStep;
                goto block_10;
            }
            req->routeLen = (u16) len;
        } else {
            if (len >= 0x101) {
                len = 0x100;
            }
block_10:
            req->routeLen = (u16) len;
        }
        nudgeRoutePoints(req, pathBuf);
        smoothPathRoute(req, pathBuf);
        req->found = 1;
        lastCell = req->route[req->routeLen - 1];
        req->endCell = lastCell;
        if (req->lastCell == 0) {
            req->lastCell = lastCell;
        } else {
            req->lastCell = req->route[req->routeLen - 1];
        }
        found = 1;
    }
    return found;
}

