#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void updateObjBounds(void *);
f32 sqrtf(f32);
typedef struct { s16 x, y, z; } V3;
typedef struct { V3 a; V3 b; } Box;
typedef struct { s32 idx; char pad4[0xC]; f32 halfX; f32 radius; f32 halfZ; } Shape;
typedef struct { s32 m0; Shape *m4; } Obj;
extern Box *objBoundsTable;

/* Stores the box corners min (arg1) and max (arg2) for the object's type in objBoundsTable, then sets the
 * object's half-extents in x and z and its bounding radius, and refreshes the object's bounds. */
void setObjBoundsBox(Obj *obj, V3 *min, V3 *max) {
    Shape *shape = obj->m4;
    Box *entry;
    Box *stored;

    entry = &objBoundsTable[shape->idx];
    entry->a.x = min->x;
    entry->a.y = min->y;
    entry->a.z = min->z;
    entry->b.x = max->x;
    entry->b.y = max->y;
    entry->b.z = max->z;
    stored = &objBoundsTable[shape->idx];
    shape->halfX = ((f32) stored->b.x - (f32) stored->a.x) / 2.0f;
    shape->halfZ = ((f32) stored->b.z - (f32) stored->a.z) / 2.0f;
    shape->radius = sqrtf(shape->halfX * shape->halfX + shape->halfZ * shape->halfZ);
    updateObjBounds(shape);
}

