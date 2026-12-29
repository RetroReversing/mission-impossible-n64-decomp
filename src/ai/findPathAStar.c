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
extern u8 blockedMask;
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
extern Node *D_80093864;
extern Node *D_80093868;
extern Node *D_8009386C;
extern Node *D_80093870;
extern s32 D_800A8CD0;
extern s32 D_800A984C;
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
        D_8009386C = D_80093860;
        D_800A8CD0++;
        D_80093860 = D_80093860->next;
        if (D_80093860 != NULL) {
            D_80093860->prev = NULL;
        }
        D_8009386C->flags |= 2;
        D_8009386C->flags &= ~1;
        if (D_8009386C->key == goalKey) {
            D_80093864 = D_8009386C;
            *len = D_8009386C->depth + 1;
            if (*len >= 0x100) {
                *len = 0;
                return 0;
            }
            for (i = D_8009386C->depth; D_80093864 != NULL; i--) {
                out[i] = D_80093864->key;
                D_80093864 = D_80093864->parent;
            }
            out[D_8009386C->depth] = req->cell;
            return (s32)out;
        }
        cy = D_8009386C->key / pathGridWidth;
        cx = D_8009386C->key % pathGridWidth;
        for (i = 0; i < 8; i++) {
            nx = cx + pathNeighbourDirs[i].x;
            if (nx < 0 || nx >= pathGridWidth) continue;
            ny = cy + pathNeighbourDirs[i].y;
            if (ny < 0 || ny >= pathGridHeight) continue;
            if (pathGridOriginX.cells[nx + ny * pathGridWidth] & blockedMask) continue;
            D_80093870 = getPathNode(nx + ny * pathGridWidth);
            if (D_80093870 == NULL) {
                *len = 0;
                return 0;
            }
            gCost = D_8009386C->g + pathNeighbourCosts[i];
            hCost = (s32)sqrt((nx - goalX) * (nx - goalX) + (ny - goalY) * (ny - goalY)) * 5;
            if (D_80093870->gen == pathSearchGen) {
                if (D_80093870->flags & 1) {
                    if (gCost >= D_80093870->g) continue;
                    D_80093870->g = gCost;
                    D_80093870->parent = D_8009386C;
                    D_80093870->depth = D_8009386C->depth + 1;
                    if (D_80093870->prev != NULL) {
                        D_80093870->prev->next = D_80093870->next;
                    } else {
                        D_80093860 = NULL;
                    }
                    if (D_80093870->next != NULL) {
                        D_80093870->next->prev = D_80093870->prev;
                    }
                } else if (D_80093870->flags & 2) {
                    continue;
                }
            } else {
                D_80093870->gen = pathSearchGen;
                D_80093870->g = gCost;
                D_80093870->parent = D_8009386C;
                D_80093870->depth = D_8009386C->depth + 1;
                D_80093870->h = hCost;
                D_80093870->flags |= 1;
                D_80093870->flags &= ~2;
            }
            if (D_80093860 == NULL) {
                D_80093860 = D_80093870;
                D_80093860->next = NULL;
                D_80093860->prev = NULL;
            } else {
                D_80093864 = D_80093860;
                D_80093868 = NULL;
                while (D_80093864 != NULL) {
                    D_800A984C++;
                    if (D_80093864->g + D_80093864->h >= D_80093870->g + D_80093870->h) break;
                    D_80093868 = D_80093864;
                    D_80093864 = D_80093864->next;
                }
                if (D_80093868 != NULL) {
                    D_80093870->next = D_80093868->next;
                    if (D_80093870->next != NULL) {
                        D_80093870->next->prev = D_80093870;
                    }
                    D_80093868->next = D_80093870;
                    D_80093870->prev = D_80093868;
                } else {
                    D_80093870->next = D_80093860;
                    D_80093870->prev = NULL;
                    D_80093860->prev = D_80093870;
                    D_80093860 = D_80093870;
                }
            }
        }
    }
}

