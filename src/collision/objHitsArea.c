#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
typedef struct { f32 x, y, z; } V3f;
typedef struct {
    V3f pos;
    V3f f0C;
    V3f half;
    u8 pad24[0x24];
    s16 m48;
    u8 pad4A[0x26];
    f32 f70;
    f32 f74;
    f32 f78;
    u8 pad7C[0xC];
    f32 angle;
} Obj;

/* Returns 1 if object o overlaps collision box area: either its centre is inside the box, or the edge its heading points toward is crossed inside the box and the crossing lies within the object's half extents. */ u8 objHitsArea(Area *area, Obj *obj) {
    V3f edgePoint;
    V3f edgeOffset;
    u8 crossesEdge;
    s32 edgeCoord;

    crossesEdge = 0;
    if (area->x0 < obj->pos.x && area->x1 >= obj->pos.x && area->z0 < obj->pos.z && area->z1 >= obj->pos.z) {
        return 1;
    }
    if (obj->m48 != 1.0f) {
        if (obj->angle <= 90.0f || obj->angle > 270.0f) {
            edgePoint.z = area->z0;
            edgeCoord = area->z0;
        } else {
            edgePoint.z = area->z1;
            edgeCoord = area->z1;
        }
        edgePoint.x = obj->f78 * (edgeCoord - obj->pos.z) + obj->pos.x;
        if (area->x0 < edgePoint.x && area->x1 > edgePoint.x) {
            crossesEdge = 1;
        }
    }
    if (obj->m48 != -1.0f && !crossesEdge) {
        if (obj->angle <= 180.0f) {
            edgePoint.x = area->x0;
            edgeCoord = area->x0;
        } else {
            edgePoint.x = area->x1;
            edgeCoord = area->x1;
        }
        edgePoint.z = obj->f70 * (edgeCoord - obj->pos.x) + obj->pos.z;
        if (area->z0 < edgePoint.z && area->z1 > edgePoint.z) {
            crossesEdge = 1;
        }
    }
    if (crossesEdge) {
        edgeOffset.x = edgePoint.x - obj->pos.x;
        edgeOffset.z = edgePoint.z - obj->pos.z;
        if ((obj->angle < 180.0f && edgeOffset.x < 0.0f) || (obj->angle >= 180.0f && edgeOffset.x > 0.0f)) {
            return 0;
        }
        if ((edgeOffset.x < 0.0f ? -edgeOffset.x : edgeOffset.x) < obj->half.x && (edgeOffset.z < 0.0f ? -edgeOffset.z : edgeOffset.z) < obj->half.z) {
            return 1;
        }
    }
    return 0;
}

