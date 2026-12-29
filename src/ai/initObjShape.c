#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3;
typedef struct { V3 a; V3 b; } Box;
struct Obj;
typedef struct { s32 idx; u8 pad4[0xC]; f32 m10; f32 m14; f32 m18; u8 m1C; s8 m1D; u8 pad1E[0x8A]; struct Obj *mA8; s32 mAC; } Shape;
typedef struct Obj { s32 m0; Shape *m4; u8 pad8[0xB]; u8 m13; u8 pad14[4]; f32 m18; f32 m1C; f32 m20; u8 pad24[0x20]; f32 m44; } Obj;
typedef struct { u8 pad0[0x14]; s32 x; s32 y; s32 z; u8 pad20[4]; f32 m24; u8 pad28[4]; } Item;
typedef struct { s32 m0; Item *m4; } Level;
void requestItemBank(s32);
s32 updateObjBounds(Shape *);
Level *getSceneBase(void);
void *taskAlloc(s32);
f32 sqrtf(f32);
void memset(void *, s32, s32);
extern s32 *itemBankIds;
extern Box *objBoundsTable;

/* Gives an object its shape: allocates a zeroed Shape, copies the item's position and scale into
 * the object, and sizes the shape's bounds from the object's box. */
void initObjShape(Obj *obj) {
    Shape *shape;
    Item *item;
    Box *q;
    u16 id;

    id = obj->m13;
    item = &getSceneBase()->m4[id];
    shape = taskAlloc(0xB0);
    memset(shape, 0, 0xB0);
    shape->idx = itemBankIds[id];
    obj->m4 = shape;
    shape->mA8 = obj;
    obj->m18 = item->x;
    obj->m1C = item->y;
    obj->m20 = item->z;
    obj->m44 = item->m24;
    q = &objBoundsTable[shape->idx];
    shape->m10 = ((f32) q->b.x - (f32) q->a.x) / 2.0f;
    shape->m18 = ((f32) q->b.z - (f32) q->a.z) / 2.0f;
    shape->m14 = sqrtf(shape->m10 * shape->m10 + shape->m18 * shape->m18);
    shape->m1D = 0x43;
    shape->mAC = 0;
    updateObjBounds(shape);
    requestItemBank(id);
}
