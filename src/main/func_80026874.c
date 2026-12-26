#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad[0x18]; f32 x, y, z; u8 pad2[0x20]; f32 ang; } Cam;
typedef struct { s16 a, b, x0, y0, z0, x1, y1, z1; } Box;
typedef struct { s32 a; Box *box; u8 pad[0xA]; u8 kind; u8 p2[5]; f32 x, y, z; } Obj;
extern void func_80067500(f32, f32 *, f32 *);
s32 func_80026874(Obj *arg0) {
    Vec v;
    if (arg0->kind == 1) {
        s8 *b = (s8 *)arg0->box;
        v.x = (*(s16 *)(b + 4) + *(s16 *)(b + 0xA)) / 2.0f;
        v.z = (*(s16 *)(b + 8) + *(s16 *)(b + 0xE)) / 2.0f;
        v.x = v.x - ((Cam *)func_8003D330())->x;
        v.z = v.z - ((Cam *)func_8003D330())->z;
    } else {
        v.x = arg0->x - ((Cam *)func_8003D330())->x;
        v.z = arg0->z - ((Cam *)func_8003D330())->z;
    }
    func_80067500(-((Cam *)func_8003D330())->ang, &v.x, &v.z);
    if (v.z < 0.0f) return 0;
    return 1;
}

