#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { s16 x; s16 y; u8 pad[0x14]; void *obj; } Ent;
u8 moveBlocked(V3f *, V3f *, s32);
s32 areaHeightAt(s32, s32);
f32 getObjX(void *);
f32 getObjY(void *);
f32 getObjZ(void *);
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[5]; s32 size; } Grid;
extern Grid pathGridOriginX;

/* Cost for an entity to step from cell (fromX, fromY) to cell (toX, toY): 0 if they are the same cell, the squared distance from the entity's cell if one of the target cell's four sub-points is reachable, otherwise 0x7FFFFFFF. */ s32 pathCellCost(s32 fromX, s32 fromY, s32 toX, s32 toY, Ent *ent) {
    V3f origin;
    V3f target;
    s32 sub;

    if (fromX == toX && fromY == toY) {
        return 0;
    }
    if (ent->obj != NULL) {
        origin.x = getObjX(ent->obj);
        origin.z = getObjZ(ent->obj);
        origin.y = getObjY(ent->obj);
    } else {
        origin.x = (f32)fromX * pathGridOriginX.size + pathGridOriginX.ox + (f32)(pathGridOriginX.size / 2);
        origin.z = (f32)fromY * pathGridOriginX.size + pathGridOriginX.oz + (f32)(pathGridOriginX.size / 2);
        origin.y = areaHeightAt(origin.x, origin.z) + 20;
    }

    for (sub = 0; sub < 4; sub++) {
        target.x = (f32)toX * pathGridOriginX.size + pathGridOriginX.ox + (f32)(pathGridOriginX.size * (sub / 2));
        target.z = (f32)toY * pathGridOriginX.size + pathGridOriginX.oz + (f32)(pathGridOriginX.size * (sub % 2));
        target.y = areaHeightAt(target.x, target.z) + 20;
        if (!moveBlocked(&origin, &target, 1)) {
            return (ent->x - fromX) * (ent->x - fromX) + (ent->y - fromY) * (ent->y - fromY);
        }
    }
    return 0x7FFFFFFF;
}

