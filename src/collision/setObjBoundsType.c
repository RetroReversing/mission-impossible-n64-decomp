#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void updateObjBounds(void *);
f32 sqrtf(f32);
typedef struct { s16 x, y, z; } V3;
typedef struct { V3 a; V3 b; } Box;
typedef struct { s32 idx; char pad4[0xC]; f32 m10; f32 m14; f32 m18; } Shape;
typedef struct { s32 m0; Shape *m4; char pad[0xB]; u8 m13; } Obj;
extern s32 *itemBankIds;
extern Box *objBoundsTable;

/* Sets an object's bounds type, then stores the half-width, half-depth and radius of that type's box. */
void setObjBoundsType(Obj *obj, u16 boundsType) {
    Shape *shape = obj->m4;
    Box *box;

    obj->m13 = boundsType;
    shape->idx = itemBankIds[boundsType];
    box = &objBoundsTable[shape->idx];
    shape->m10 = ((f32) box->b.x - (f32) box->a.x) / 2.0f;
    shape->m18 = ((f32) box->b.z - (f32) box->a.z) / 2.0f;
    shape->m14 = sqrtf(shape->m10 * shape->m10 + shape->m18 * shape->m18);
    updateObjBounds(shape);
}

