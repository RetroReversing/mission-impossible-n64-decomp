#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { char pad[0x6A]; u16 unk6A; } Obj;
typedef struct { Obj *obj; char pad[12]; } Ent;
extern u16 D_80089412;
extern u16 D_800A7640;
extern Ent D_800A8E90[];
extern s16 D_800A9668[];
extern s16 D_800B9958[];
extern u16 D_800BAF58;

void func_800420F0(void) {
    s16 i;

    D_800A7640 = 0;
    D_800BAF58 = 0;
    for (i = 0; i < D_80089412; i++) {
        if (D_800A8E90[i].obj != NULL && D_800A8E90[i].obj->unk6A != 0xFFFF) {
            *(D_800B9958 + D_800BAF58) = i; D_800BAF58++;
        } else {
            *(D_800A9668 + D_800A7640) = i; D_800A7640++;
        }
    }
}

