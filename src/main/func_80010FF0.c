#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 p0; s32 p4; } Obj;
extern u16 D_800BAB08;
extern f32 D_800BAB30;
extern f32 D_800BAB34;
extern f32 D_800BAB38;
extern s16 D_800BAB94;
extern s32 D_800BAB80;
extern f32 D_800BAB60;
extern f32 D_800BAB4C;
extern u16 D_800BAB5C;
extern Obj * D_800BAB7C;
void func_80010FF0(Obj *arg0, f32 arg1, f32 arg2, f32 arg3) {
 u16 *p = &D_800BAB5C;
 s32 t;
 s32 *q = &arg0->p4;
 
 *p |= 0;
 D_800BAB7C = arg0;
 t = *q;
 D_800BAB30 = arg1;
 D_800BAB34 = arg2;
 D_800BAB38 = arg3;
 D_800BAB08 |= 2;
 D_800BAB94 = -1;
 D_800BAB80 = t;
 D_800BAB60 = 55.0f;
 D_800BAB4C = arg3 * 10.0f / 15.0f;
}

