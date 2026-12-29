#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { s16 x; s16 y; s16 z; } Key;
typedef struct { u16 a; u16 count; Key *keys; u8 pad[4]; } AnimInfo;
typedef struct { u8 pad0[4]; u16 id; u8 looped; u8 flags; f32 speed; f32 pos; u32 last; u16 frame; u16 prev; } Anim;
extern AnimInfo *animInfos;

/* Gets the root motion (x and z) for an animation between its previous and current frame, summing the keyframe deltas in the direction of play. Also copies the current frame's height into out->y. */
void getAnimRootMotion(Anim *p, V3f *out) {
    AnimInfo *info = &animInfos[p->id];
    f32 sumX, sumZ;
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
            sumX = info->keys[p->frame].x; sumZ = info->keys[p->frame].z;
            i = p->prev + 1; if (i > info->count - 1) i = 0;
            while (i != p->frame) { sumX += info->keys[i].x; sumZ += info->keys[i].z; i++; if (i > info->count - 1) i = 0; }
        } else {
            sumX = -(f32)info->keys[p->frame].x; sumZ = -(f32)info->keys[p->frame].z;
            i = p->prev - 1; if (i < 0) i = info->count - 1;
            while (i != p->frame) { sumX -= info->keys[i].x; sumZ -= info->keys[i].z; i--; if (i < 0) i = info->count - 1; }
        }
        out->x = sumX * 0.00390625;
        out->z = sumZ * 0.00390625;
    }
    out->y = info->keys[p->frame].y;
}

