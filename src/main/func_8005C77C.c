#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 a; s16 x; s16 y; s16 z; s16 p[3]; } Pt;
typedef struct { s32 u0; s32 unk4; u8 p[10]; u8 unk12; u8 p2[5]; f32 x; f32 y; f32 z; } Ob;
Pt *getSpot(void *, u16);
s32 findInteractor(s32, s32);
Ob *getActor(s32);
s32 getInteractorList(void *);
s32 objSetPosition(Ob *, f32 *);
void func_80003B8C(Ob *, f32);
s16 scriptStackTop(s32, s32);
extern void *spotList;

void func_8005C77C(void *arg0, s32 arg1) {
    f32 v[3]; s32 t; Ob *o; Pt *p;
    t = getInteractorList(*(void **)((s8 *)arg0 + 0xAC));
    o = getActor(findInteractor(t, scriptStackTop(arg1, 2)));
    p = getSpot(spotList, scriptStackTop(arg1, 3));
    if (o->unk12 == 1 || o->unk12 == 2 || o->unk12 == 0) {
        if (o->unk4 != 0) {
            v[0] = p->x; v[1] = p->y; v[2] = p->z;
            objSetPosition(o, v);
            func_80003B8C(o, p->p[1]);
        }
    } else {
        o->x = p->x; o->y = p->y; o->z = p->z;
    }
}

