#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad[0xC]; s16 hC; } Sub;
typedef struct { u8 pad0[4]; Sub *sub; u8 pad8[0xA]; u8 kind; u8 pad13[5]; f32 x, y, z; } Obj;
s32 func_8005A820(s32, s16);
Obj *func_80062718(s32);
s32 func_80062734(s32);
void func_80028934(Sub *);
s32 func_80033A14(s32, s32);
s16 func_800629E0(s32, s32);

void func_800601F8(u8 *arg0, s32 arg1) {
    Obj *a;
    Obj *b;
    

    a = func_80062718(func_8005A820(func_80062734(*(s32 *) (arg0 + 0xAC)), func_800629E0(arg1, 2)));
    if (func_800629E0(arg1, 3) != -1) {
        b = func_80062718(func_8005A820(func_80062734(*(s32 *) (arg0 + 0xAC)), func_800629E0(arg1, 3)));
        if (a->kind == 1 && b->kind == a->kind) {
            a->y = b->sub->hC;
            func_80028934(a->sub);
        }
    } else {
        a->y = func_80033A14(a->x, a->z);
        func_80028934(a->sub);
    }
}

