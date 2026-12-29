#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x, y, z; } SVec;
typedef struct { u8 pad0[0x18]; Vec3 pos; } Body;
typedef struct {
    u8 pad0[0x18]; SVec points[5]; SVec boxMin; SVec boxMax; s16 floorY; Vec3 pendingMove; Vec3 remainder; u8 pad5C[2]; u8 flags5E; u8 pad5F[0xB69]; Body *body;
} Obj;
void setObjBoxFromBody(Obj *);

/* Moves the object's box and its five points by how far the body has moved since the last
 * call, carrying the sub-unit remainder forward. The box floor is clamped to floorY unless it
 * is 0x7FFF. A pending move (with flags5E clear) is handled by setObjBoxFromBody instead. */
void syncObjBoxToBody(Obj *obj, Vec3 *pos) {
    Vec3 move;
    SVec step;
    Body *b;
    u16 i;

    if (obj->flags5E == 0 && (obj->pendingMove.x != 0.0f || obj->pendingMove.y != 0.0f || obj->pendingMove.z != 0.0f)) {
        setObjBoxFromBody(obj);
        return;
    }
    b = obj->body;
    move.x = pos->x - b->pos.x + obj->remainder.x;
    move.y = pos->y - b->pos.y + obj->remainder.y;
    move.z = pos->z - b->pos.z + obj->remainder.z;
    step.x = move.x;
    step.y = move.y;
    step.z = move.z;
    obj->boxMin.x += step.x;
    obj->boxMin.y += step.y;
    obj->boxMin.z += step.z;
    if (obj->floorY != 0x7FFF && obj->boxMin.y < obj->floorY) {
        obj->boxMin.y = obj->floorY;
    }
    obj->boxMax.x += step.x;
    obj->boxMax.y += step.y;
    obj->boxMax.z += step.z;
    for (i = 0; i < 5; i++) {
        obj->points[i].x += step.x;
        obj->points[i].y += step.y;
        obj->points[i].z += step.z;
    }
    obj->remainder.x = move.x - step.x;
    obj->remainder.y = move.y - step.y;
    obj->remainder.z = move.z - step.z;
}
