#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Act;
typedef struct { Act *act; s32 u4; s32 w8; f32 x, y, z; f32 lo, dir, hi; s16 h24; s8 b26; s32 w28; } Rec;
extern Rec D_800BAC44[];
f32 func_80067D04(f32);
void func_8000FEF0(Act *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8) {
    s16 a, b;
    s16 i = arg8 + 5;
    
    D_800BAC44[i].act = arg0;
    D_800BAC44[i].w8 = arg0->unk4;
    D_800BAC44[i].x = arg1;
    D_800BAC44[i].y = arg2;
    D_800BAC44[i].z = arg3;
    a = func_80067D04(arg4 - 180.0f);
    b = func_80067D04(arg5 - 180.0f);
    if (a < b) {
        D_800BAC44[i].lo = a;
        D_800BAC44[i].hi = b;
        D_800BAC44[i].dir = 1.0f;
    } else {
        D_800BAC44[i].lo = b;
        D_800BAC44[i].hi = a;
        D_800BAC44[i].dir = -1.0f;
    }
    if (arg7 > 55.0f) { arg7 = 55; }
    if (arg6 < 5.0f) { arg7 = 5; }
    D_800BAC44[i].w28 = (arg7 << 16) + arg6;
    D_800BAC44[i].h24 = 0;
    D_800BAC44[i].b26 = 1;
}

