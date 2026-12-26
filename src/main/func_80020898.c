#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3_;
typedef struct { u8 pad0[0x10]; V3_ size; } Info_;
typedef struct { s32 unk0; Info_ *info; u8 pad8[0xA]; u8 unk12; u8 pad13[5]; V3_ pos; } Obj_;
Obj_ **func_80003620(void);
s16 func_8000362C(void);
Obj_ *func_80020898(Obj_ *arg0) {
    Obj_ **p;
    Obj_ *a;
    s16 i;
    V3_ d;
    Info_ *info;
    p = func_80003620();
    for (i = 0; i < func_8000362C(); p++, i++) {
        a = *p;
        if ((a->unk12 == 1) & (a != arg0)) { if (arg0->pos.y > a->pos.y) { info = a->info;d.x = (arg0->pos.x - a->pos.x) * (arg0->pos.x - a->pos.x); d.z = (arg0->pos.z - a->pos.z) * (arg0->pos.z - a->pos.z); if (d.x < info->size.x * info->size.x && d.z < info->size.z * info->size.z) return a; } }
    }
    return 0;
}

