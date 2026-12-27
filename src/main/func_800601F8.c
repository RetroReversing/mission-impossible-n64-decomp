#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad[0xC]; s16 hC; } Sub;
typedef struct { u8 pad0[4]; Sub *sub; u8 pad8[0xA]; u8 kind; u8 pad13[5]; f32 x, y, z; } Obj;
s32 findInteractor(s32, s16);
Obj *getActor(s32);
s32 getInteractorList(s32);
void func_80028934(Sub *);
s32 areaHeightAt(s32, s32);
s16 scriptStackTop(s32, s32);

void func_800601F8(u8 *arg0, s32 arg1) {
    Obj *a;
    Obj *b;
    

    a = getActor(findInteractor(getInteractorList(*(s32 *) (arg0 + 0xAC)), scriptStackTop(arg1, 2)));
    if (scriptStackTop(arg1, 3) != -1) {
        b = getActor(findInteractor(getInteractorList(*(s32 *) (arg0 + 0xAC)), scriptStackTop(arg1, 3)));
        if (a->kind == 1 && b->kind == a->kind) {
            a->y = b->sub->hC;
            func_80028934(a->sub);
        }
    } else {
        a->y = areaHeightAt(a->x, a->z);
        func_80028934(a->sub);
    }
}

