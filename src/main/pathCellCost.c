#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { s16 x; s16 y; u8 pad[0x14]; void *obj; } Ent;
u8 moveBlocked(V3f *, V3f *, s32);
s32 areaHeightAt(s32, s32);
f32 getObjX(void *);
f32 func_80003A1C(void *);
f32 getObjZ(void *);
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[5]; s32 size; } Grid;
extern Grid pathGrid;

s32 pathCellCost(s32 x0, s32 y0, s32 x1, s32 y1, Ent *e) {
    V3f a;
    V3f b;
    s32 i;

    if (x0 == x1 && y0 == y1) {
        return 0;
    }
    if (e->obj != NULL) {
        a.x = getObjX(e->obj);
        a.z = getObjZ(e->obj);
        a.y = func_80003A1C(e->obj);
    } else {
        a.x = (f32)x0 * pathGrid.size + pathGrid.ox + (f32)(pathGrid.size / 2);
        a.z = (f32)y0 * pathGrid.size + pathGrid.oz + (f32)(pathGrid.size / 2);
        a.y = areaHeightAt(a.x, a.z) + 20;
    }

    for (i = 0; i < 4; i++) {
        b.x = (f32)x1 * pathGrid.size + pathGrid.ox + (f32)(pathGrid.size * (i / 2));
        b.z = (f32)y1 * pathGrid.size + pathGrid.oz + (f32)(pathGrid.size * (i % 2));
        b.y = areaHeightAt(b.x, b.z) + 20;
        if (!moveBlocked(&a, &b, 1)) {
            return (e->x - x0) * (e->x - x0) + (e->y - y0) * (e->y - y0);
        }
    }
    return 0x7FFFFFFF;
}

