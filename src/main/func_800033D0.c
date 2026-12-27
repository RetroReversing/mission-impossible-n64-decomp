#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { s32 unk0; u8 pad4[8]; void **list; u8 pad10[2]; u8 type; u8 pad13[5]; V3 pos; u8 pad24[0x20]; s32 rot; u8 pad48[0x10]; u32 range; } Ent;
void **func_80003618(Ent *);
Ent **getActorList(void);
s16 getActorCount(void);
u8 moveBlocked(V3 *, V3 *, s32);
u8 isInCone(f32, s16, s16, s32, s16, s16);
void *taskAlloc(s32);

void func_800033D0(Ent *arg0) {
    V3 p;
    V3 q;
    s16 n = 0;
    s16 i;
    Ent **ents;
    Ent **out;
    Ent *e;

    if (arg0->unk0 != 0) {
        if (arg0->list == NULL) {
            arg0->list = taskAlloc(0x50);
        }
        ents = getActorList();
        out = (Ent **) func_80003618(arg0);
        p.x = arg0->pos.x;
        p.y = arg0->pos.y;
        p.z = arg0->pos.z;
        for (i = 0; i < getActorCount(); i++) {
            e = ents[i];
            if (e != arg0) {
                if (e->type == 0 || e->type == 2) {
                    if (isInCone(90.0f, arg0->pos.x, arg0->pos.z, arg0->rot, e->pos.x, e->pos.z)) {
                        q.x = e->pos.x - p.x;
                        q.z = e->pos.z - p.z;
                        q.y = q.x * q.x + q.z * q.z;
                        if (q.y < e->range) {
                            q.x = e->pos.x;
                            q.y = e->pos.y;
                            q.z = e->pos.z;
                            if (!moveBlocked(&p, &q, 1)) {
                                out[n] = e;
                                n++;
                                if (n >= 0x13) {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        out[n] = NULL;
    }
}

