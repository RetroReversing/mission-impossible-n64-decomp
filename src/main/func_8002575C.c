#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 func_80067D04(f32);
f32 func_80066FAC(f32, f32);
f32 sqrtf(f32);
typedef struct { f32 x, y, z; } V;
typedef struct { V a; V b; V ab; V p24; V p30; V p3C; V p48; V p54; f32 p60; V d; f32 p70[6]; f32 ang; f32 len; } R;
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))
void func_8002575C(R *o, f32 *a, f32 *b) {
    f32 inv;

    o->a.x = a[0]; o->a.y = a[1]; o->a.z = a[2];
    o->b.x = b[0]; o->b.y = b[1]; o->b.z = b[2];
    o->d.x = b[0] - a[0];
    o->d.y = b[1] - a[1];
    o->d.z = b[2] - a[2];
    o->ab.x = ABS(o->d.x);
    o->ab.z = ABS(o->d.z);
    o->len = sqrtf(o->d.x * o->d.x + o->d.z * o->d.z);
    inv = 1.0f / o->len;
    o->d.x *= inv;
    o->d.y *= inv;
    o->d.z *= inv;
    o->p30.x = a[0]; o->p30.y = a[1]; o->p30.z = a[2];
    o->ang = func_80067D04(func_80066FAC(o->d.x, o->d.z) * 180.0f / 3.14159265358979323846);
}

