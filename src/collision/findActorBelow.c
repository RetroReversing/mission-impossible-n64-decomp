#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3_;
typedef struct { u8 pad0[0x10]; V3_ size; } Info_;
typedef struct { s32 unk0; Info_ *info; u8 pad8[0xA]; u8 unk12; u8 pad13[5]; V3_ pos; } Obj_;
Obj_ **getActorList(void);
s16 getActorCount(void);
/* Returns the first other active actor that is below self and whose footprint, from its size box, overlaps self's x/z position; returns 0 if none. */ Obj_ *findActorBelow(Obj_ *self) {
    Obj_ **p;
    Obj_ *a;
    s16 index;
    V3_ d;
    Info_ *info;
    p = getActorList();
    for (index = 0; index < getActorCount(); p++, index++) {
        a = *p;
        if ((a->unk12 == 1) & (a != self)) { if (self->pos.y > a->pos.y) { info = a->info;d.x = (self->pos.x - a->pos.x) * (self->pos.x - a->pos.x); d.z = (self->pos.z - a->pos.z) * (self->pos.z - a->pos.z); if (d.x < info->size.x * info->size.x && d.z < info->size.z * info->size.z) return a; } }
    }
    return 0;
}

