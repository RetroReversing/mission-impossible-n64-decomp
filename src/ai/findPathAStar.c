#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    s16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 full;
    s32 f14;
    void *obj;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[3]; s32 w; s32 h; s32 size; s32 count; u8 *cells; } Grid;
extern Grid pathGridOriginX;
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern u8 pathBlockedMask;
typedef struct Node {
    u8 flags;
    u8 gen;
    u16 g;
    u16 h;
    u16 depth;
    u16 key;
    struct Node *parent;
    struct Node *prev;
    struct Node *next;
} Node;
typedef struct { s32 x; s32 y; } Dir;
extern Dir pathNeighbourDirs[];
extern s32 pathNeighbourCosts[];
extern s32 pathSearchGen;
extern Node *D_80093860;
extern Node *pathScanNode;
extern Node *pathOpenInsertPrev;
extern Node *pathCurrentNode;
extern Node *pathNeighbourNode;
extern s32 pathNodesExpanded;
extern s32 pathOpenListSteps;
Node *getPathNode(s32);
f64 sqrt(f64);

/* A* search on the path grid from the request's start cell to goal cell. On success it writes the
 * route cells into out, sets *len to its length and returns out; otherwise *len is 0 and it returns 0. */
s32 findPathAStar(Path *req, s32 goalX, s32 goalY, s32 *len, s32 unused, u16 *out) {
    s32 i;
    s32 goalKey;
    s32 cx, cy;
    s32 nx, ny;
    s32 gCost, hCost;

    pathSearchGen++;
    goalKey = goalX + goalY * pathGridWidth;
    D_80093860 = getPathNode(req->x0 + req->y0 * pathGridWidth);
    if (D_80093860 == NULL) {
        *len = 0;
        return 0;
    }
    D_80093860->parent = NULL;
    D_80093860->g = 0;
    D_80093860->h = (s32)sqrt((req->x0 - goalX) * (req->x0 - goalX) + (req->y0 - goalY) * (req->y0 - goalY)) * 5;
    D_80093860->depth = 0;
    D_80093860->gen = pathSearchGen;
    D_80093860->flags |= 1;
    D_80093860->flags &= ~2;
    D_80093860->next = NULL;
    D_80093860->prev = NULL;
    for (;;) {
        if (D_80093860 == NULL) {
            *len = 0;
            return 0;
        }
        pathCurrentNode = D_80093860;
        pathNodesExpanded++;
        D_80093860 = D_80093860->next;
        if (D_80093860 != NULL) {
            D_80093860->prev = NULL;
        }
        pathCurrentNode->flags |= 2;
        pathCurrentNode->flags &= ~1;
        if (pathCurrentNode->key == goalKey) {
            pathScanNode = pathCurrentNode;
            *len = pathCurrentNode->depth + 1;
            if (*len >= 0x100) {
                *len = 0;
                return 0;
            }
            for (i = pathCurrentNode->depth; pathScanNode != NULL; i--) {
                out[i] = pathScanNode->key;
                pathScanNode = pathScanNode->parent;
            }
            out[pathCurrentNode->depth] = req->cell;
            return (s32)out;
        }
        cy = pathCurrentNode->key / pathGridWidth;
        cx = pathCurrentNode->key % pathGridWidth;
        for (i = 0; i < 8; i++) {
            nx = cx + pathNeighbourDirs[i].x;
            if (nx < 0 || nx >= pathGridWidth) continue;
            ny = cy + pathNeighbourDirs[i].y;
            if (ny < 0 || ny >= pathGridHeight) continue;
            if (pathGridOriginX.cells[nx + ny * pathGridWidth] & pathBlockedMask) continue;
            pathNeighbourNode = getPathNode(nx + ny * pathGridWidth);
            if (pathNeighbourNode == NULL) {
                *len = 0;
                return 0;
            }
            gCost = pathCurrentNode->g + pathNeighbourCosts[i];
            hCost = (s32)sqrt((nx - goalX) * (nx - goalX) + (ny - goalY) * (ny - goalY)) * 5;
            if (pathNeighbourNode->gen == pathSearchGen) {
                if (pathNeighbourNode->flags & 1) {
                    if (gCost >= pathNeighbourNode->g) continue;
                    pathNeighbourNode->g = gCost;
                    pathNeighbourNode->parent = pathCurrentNode;
                    pathNeighbourNode->depth = pathCurrentNode->depth + 1;
                    if (pathNeighbourNode->prev != NULL) {
                        pathNeighbourNode->prev->next = pathNeighbourNode->next;
                    } else {
                        D_80093860 = NULL;
                    }
                    if (pathNeighbourNode->next != NULL) {
                        pathNeighbourNode->next->prev = pathNeighbourNode->prev;
                    }
                } else if (pathNeighbourNode->flags & 2) {
                    continue;
                }
            } else {
                pathNeighbourNode->gen = pathSearchGen;
                pathNeighbourNode->g = gCost;
                pathNeighbourNode->parent = pathCurrentNode;
                pathNeighbourNode->depth = pathCurrentNode->depth + 1;
                pathNeighbourNode->h = hCost;
                pathNeighbourNode->flags |= 1;
                pathNeighbourNode->flags &= ~2;
            }
            if (D_80093860 == NULL) {
                D_80093860 = pathNeighbourNode;
                D_80093860->next = NULL;
                D_80093860->prev = NULL;
            } else {
                pathScanNode = D_80093860;
                pathOpenInsertPrev = NULL;
                while (pathScanNode != NULL) {
                    pathOpenListSteps++;
                    if (pathScanNode->g + pathScanNode->h >= pathNeighbourNode->g + pathNeighbourNode->h) break;
                    pathOpenInsertPrev = pathScanNode;
                    pathScanNode = pathScanNode->next;
                }
                if (pathOpenInsertPrev != NULL) {
                    pathNeighbourNode->next = pathOpenInsertPrev->next;
                    if (pathNeighbourNode->next != NULL) {
                        pathNeighbourNode->next->prev = pathNeighbourNode;
                    }
                    pathOpenInsertPrev->next = pathNeighbourNode;
                    pathNeighbourNode->prev = pathOpenInsertPrev;
                } else {
                    pathNeighbourNode->next = D_80093860;
                    pathNeighbourNode->prev = NULL;
                    D_80093860->prev = pathNeighbourNode;
                    D_80093860 = pathNeighbourNode;
                }
            }
        }
    }
}

