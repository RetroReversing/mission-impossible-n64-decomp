#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3s;
typedef struct { f32 x, y, z; } V3f;
typedef struct {
    char pad0[0x44]; V3f pos; char pad50[0x10]; u16 t; u16 dur; char pad64[0x1C];
    V3s a; char pad86[0x1A]; V3s b; char padA6[0xBC8 - 0xA6]; u8 *mBC8;
} Obj;
void rotateVec2Deg(f32, f32 *, f32 *);

void func_80005E94(Obj *arg0) {
    f32 t;
    f32 s;

    arg0->pos.x = arg0->a.x;
    arg0->pos.y = arg0->a.y;
    arg0->pos.z = arg0->a.z;
    if (arg0->dur != 0) {
        t = (f32) arg0->t / (f32) arg0->dur;
        s = 1.0f - t;
        arg0->pos.x = s * arg0->pos.x + t * arg0->b.x;
        arg0->pos.y = s * arg0->pos.y + t * arg0->b.y;
        arg0->pos.z = s * arg0->pos.z + t * arg0->b.z;
    }
    if (arg0->pos.x != 0.0f || arg0->pos.z != 0.0f) {
        rotateVec2Deg(*(f32 *)(arg0->mBC8 + 0x44), &arg0->pos.x, &arg0->pos.z);
    }
}

