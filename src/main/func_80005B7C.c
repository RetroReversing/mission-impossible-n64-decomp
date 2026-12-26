#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { s16 x; s16 y; s16 z; } Key;
typedef struct { u16 a; u16 count; Key *keys; u8 pad[4]; } AnimInfo;
typedef struct { u8 pad0[4]; u16 id; u8 looped; u8 flags; f32 speed; f32 pos; u32 last; u16 frame; u16 prev; } Anim;
extern AnimInfo *D_800BA97C;
void func_80005B7C(Anim *p, V3f *out) {
    AnimInfo *info = &D_800BA97C[p->id];
    f32 x, z;
    s16 i;

    if (p->flags & 0x80) {
        p->flags &= 0x7F;
        if (p->speed >= 0.0f) {
            out->x = (f32)info->keys[p->frame].x * 0.00390625;
            out->z = (f32)info->keys[p->frame].z * 0.00390625;
        } else {
            out->x = out->z = 0.0f;
        }
    } else if (p->frame == p->prev) {
        out->x = out->z = 0.0f;
    } else {
        if (p->speed >= 0.0f) {
x = info->keys[p->frame].x; z = info->keys[p->frame].z;
i = p->prev + 1; if (i > info->count - 1) i = 0;
while (i != p->frame) { x += info->keys[i].x; z += info->keys[i].z; i++; if (i > info->count - 1) i = 0; }
        } else {
x = -(f32)info->keys[p->frame].x; z = -(f32)info->keys[p->frame].z;
i = p->prev - 1; if (i < 0) i = info->count - 1;
while (i != p->frame) { x -= info->keys[i].x; z -= info->keys[i].z; i--; if (i < 0) i = info->count - 1; }
        }
        out->x = x * 0.00390625;
        out->z = z * 0.00390625;
    }
    out->y = info->keys[p->frame].y;
}

