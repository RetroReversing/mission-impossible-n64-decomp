#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { s32 unk0; u8 pad4[8]; void **list; u8 pad10[2]; u8 type; u8 pad13[5]; V3 pos; u8 pad24[0x20]; s32 rot; u8 pad48[0x10]; u32 range; } Ent;
void **getObjField0C(Ent *);
Ent **getActorList(void);
s16 getActorCount(void);
u8 moveBlocked(V3 *, V3 *, s32);
u8 isInCone(f32, s16, s16, s32, s16, s16);
void *taskAlloc(s32);

/* Fills the viewer's seen-actor list with up to 19 other actors (NULL-terminated) that lie in its 90-degree view cone, within their range, and are not blocked by geometry. */ void collectVisibleActors(Ent *viewer) {
    V3 p;
    V3 q;
    s16 count = 0;
    s16 idx;
    Ent **actors;
    Ent **seenList;
    Ent *other;

    if (viewer->unk0 != 0) {
        if (viewer->list == NULL) {
            viewer->list = taskAlloc(0x50);
        }
        actors = getActorList();
        seenList = (Ent **) getObjField0C(viewer);
        p.x = viewer->pos.x;
        p.y = viewer->pos.y;
        p.z = viewer->pos.z;
        for (idx = 0; idx < getActorCount(); idx++) {
            other = actors[idx];
            if (other != viewer) {
                if (other->type == 0 || other->type == 2) {
                    if (isInCone(90.0f, viewer->pos.x, viewer->pos.z, viewer->rot, other->pos.x, other->pos.z)) {
                        q.x = other->pos.x - p.x;
                        q.z = other->pos.z - p.z;
                        q.y = q.x * q.x + q.z * q.z;
                        if (q.y < other->range) {
                            q.x = other->pos.x;
                            q.y = other->pos.y;
                            q.z = other->pos.z;
                            if (!moveBlocked(&p, &q, 1)) {
                                seenList[count] = other;
                                count++;
                                if (count >= 0x13) {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        seenList[count] = NULL;
    }
}

