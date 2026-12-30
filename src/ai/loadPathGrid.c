#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x0; f32 x4; f32 x8; f32 xC; f32 x10; f32 x14; s32 w; s32 h; s32 size; s32 count; void *cells; } Grid;
void *loadBank(s32, s32);
void *taskAlloc(s32);
s32 taskPoolFree(void *);
void *memcpy(void *, const void *, u32);
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern void *pathNodes;
extern void *pathNodeIndex;
extern s32 aiSightRange;
extern s8 pathBlockedMask;
extern Grid pathGridOriginX;
extern s32 pathMaxNodes;
extern s32 pathMaxStep;

/* Loads path grid bank bankId: copies its header and cell map, allocates the
   node buffer (24 bytes per node) and the work buffer, then sets the AI sight
   range from the grid size. Frees the bank afterwards. */
void loadPathGrid(s32 bankId) {
    Grid *base;

    base = loadBank(bankId, 5);
    pathGridOriginX = *base;
    pathMaxNodes = pathGridOriginX.count;
    pathGridOriginX.cells = taskAlloc(pathGridOriginX.w * pathGridOriginX.h);
    pathNodes = taskAlloc(pathMaxNodes * 0x18);
    pathNodeIndex = taskAlloc(pathGridOriginX.w * (pathGridOriginX.h << 1));
    memcpy(pathGridOriginX.cells, (u8 *)base + 0x28, pathGridOriginX.w * pathGridOriginX.h);
    pathGridWidth = pathGridOriginX.w;
    pathGridHeight = pathGridOriginX.h;
    aiSightRange = pathGridOriginX.size * pathGridOriginX.size;
    pathBlockedMask = 0x2A;
    if (pathGridOriginX.size >= 0x3D) pathMaxStep = 4; else pathMaxStep = 8;
    taskPoolFree(base);
}

