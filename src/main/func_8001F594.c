#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } SV3;
typedef struct { u8 pad0[0x18]; V3 pos; u8 pad24[0x54]; u16 cell; } Actor;
extern V3 pathGrid;
extern s32 D_800A9228;
extern s32 D_800A922C;
extern s32 D_800A9230;
extern u8 *pathCellFlagGrid;

void func_8001F594(Actor *arg0) {
    SV3 v;

    v.x = arg0->pos.x;
    v.z = arg0->pos.z;
    v.x -= pathGrid.x;
    v.z -= pathGrid.z;
    if (v.x <= 0) {
        v.x = 1;
    }
    if (v.z <= 0) {
        v.z = 1;
    }
    v.x /= D_800A9230;
    if (v.x >= D_800A9228) {
        v.x = D_800A9228 - 1;
    }
    v.z /= D_800A9230;
    if (v.z >= D_800A922C) {
        v.z = D_800A922C - 1;
    }
    v.y = v.x + v.z * D_800A9228;
    pathCellFlagGrid[arg0->cell] &= ~0x10;
    arg0->cell = v.y;
}

