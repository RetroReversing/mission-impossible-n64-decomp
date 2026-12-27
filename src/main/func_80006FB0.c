#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x0; f32 x4; f32 x8; f32 xC; f32 x10; f32 x14; s32 w; s32 h; s32 size; s32 count; void *cells; } Grid;
void *loadBank(s32, s32);
void *taskAlloc(s32);
s32 taskPoolFree(void *);
void *memcpy(void *, const void *, u32);
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern void *D_800861BC;
extern void *D_800861C0;
extern s32 aiSightRange;
extern s8 blockedMask;
extern Grid pathGrid;
extern s32 pathMaxNodes;
extern s32 D_800B992C;
void func_80006FB0(s32 a0) {
    Grid *base;
    base = loadBank(a0, 5);
    pathGrid = *base;
    pathMaxNodes = pathGrid.count;
    pathGrid.cells = taskAlloc(pathGrid.w * pathGrid.h);
    D_800861BC = taskAlloc(pathMaxNodes * 0x18);
    D_800861C0 = taskAlloc(pathGrid.w * (pathGrid.h << 1));
    memcpy(pathGrid.cells, (u8 *)base + 0x28, pathGrid.w * pathGrid.h);
    pathGridWidth = pathGrid.w;
    pathGridHeight = pathGrid.h;
    aiSightRange = pathGrid.size * pathGrid.size;
    blockedMask = 0x2A;
    if (pathGrid.size >= 0x3D) D_800B992C = 4; else D_800B992C = 8;
    taskPoolFree(base);
}

