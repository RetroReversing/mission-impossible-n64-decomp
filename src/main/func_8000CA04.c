#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 D_80086236;
extern f32 D_800939C4;
void func_8000EC48(f32 *, f32 *, f32 *);
f32 func_8000EC98(void);
f32 func_80067D04(f32);
f32 func_80066FAC(f32, f32);
void func_80067500(f32, f32 *, f32 *);

typedef struct {
    u8 pad[0x18];
    f32 x;
    f32 y;
    f32 z;
} PosObj;

void func_8000CA04(PosObj *arg0, u8 *arg1, u8 *arg2) {
    f32 x;
    f32 y;
    f32 z;
    f32 ang;
    u32 dist;

    func_8000EC48(&x, &y, &z);
    x -= arg0->x;
    y -= arg0->y;
    z -= arg0->z;
    dist = (x * x) + (y * y) + (z * z);
    if ((f32) dist >= D_800939C4) {
        *arg1 = 0;
    } else {
        *arg1 = (u32) (((D_800939C4 - (f32) dist) * 128.0) / D_800939C4);
    }
    if (*arg1 != 0) {
        if ((D_80086236 == 0) && ((x != 0.0f) || (z != 0.0f))) {
            func_80067500(-func_80067D04(func_8000EC98() - 180.0f), &x, &z);
            ang = (func_80066FAC(x, z) * 180.0f) / 3.141592653589793;
            ang = func_80067D04(ang - 90.0f);
            if (ang > 180.0f) {
                ang = 360.0f - ang;
            }
            *arg2 = (u32) (((180.0 - ang) * 255.0) / 180.0);
        } else {
            *arg2 = 0x80;
        }
    }
}

