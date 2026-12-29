#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3s;
typedef struct { f32 x, y, z; } V3f;
typedef struct {
    char pad0[0x44]; V3f pos; char pad50[0x10]; u16 t; u16 dur; char pad64[0x1C];
    V3s a; char pad86[0x1A]; V3s b; char padA6[0xBC8 - 0xA6]; u8 *mBC8;
} Obj;
void rotateVec2Deg(f32, f32 *, f32 *);

/* Sets the object's position from its start point, moves it toward the end point by
 * t / dur, then rotates the X/Z offset by the object's heading. */
void lerpObjMovePos(Obj *obj) {
    f32 frac;
    f32 inv;

    obj->pos.x = obj->a.x;
    obj->pos.y = obj->a.y;
    obj->pos.z = obj->a.z;
    if (obj->dur != 0) {
        frac = (f32) obj->t / (f32) obj->dur;
        inv = 1.0f - frac;
        obj->pos.x = inv * obj->pos.x + frac * obj->b.x;
        obj->pos.y = inv * obj->pos.y + frac * obj->b.y;
        obj->pos.z = inv * obj->pos.z + frac * obj->b.z;
    }
    if (obj->pos.x != 0.0f || obj->pos.z != 0.0f) {
        rotateVec2Deg(*(f32 *)(obj->mBC8 + 0x44), &obj->pos.x, &obj->pos.z);
    }
}
