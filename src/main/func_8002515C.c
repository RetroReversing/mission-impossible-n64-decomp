#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { V a; V b; V best; V cur; V p30; u8 p3C[0x10]; V out; V hit; V dir; u8 p70[0x18]; f32 ang; } R;
typedef struct { f32 m[4][4]; } M;
f32 sqrtf(f32);
f64 atan2(f64, f64);
f32 func_8000EACC(void);
M *func_8000ED64(void);
void func_8000ED7C(V *);
void func_8006794C(f32, f32 *, f32 *);
f32 func_80067D04(f32);

void func_8002515C(s16 *sx, s16 *sy, R *r) {
    V n;
    V right;
    V up;
    V d;
    V v;
    f32 len;
    f32 dist;
    f32 x, y;
    M *m;

    m = func_8000ED64();
    dist = func_8000EACC();
    x = *sx / 160.0f;
    y = *sy / 120.0f;
    n.x = (x - 1.0f) * dist / m->m[0][0];
    n.y = -(y - 1.0f) * dist / m->m[1][1];
    n.z = -1.0f;
    func_8000ED7C(&d);
    len = sqrtf(d.x * d.x + d.z * d.z);
    up.x = -d.x * d.y / len;
    up.y = len;
    up.z = -d.z * d.y / len;
    right.x = up.y * d.z - up.z * d.y;
    right.y = up.z * d.x - up.x * d.z;
    right.z = up.x * d.y - up.y * d.x;
    len = sqrtf(n.x * n.x + n.z * n.z);
    n.y /= len;
    r->dir.x = n.x * right.x + n.y * up.x + n.z * d.x;
    r->dir.y = n.x * right.y + n.y * up.y + n.z * d.y;
    r->dir.z = n.x * right.z + n.y * up.z + n.z * d.z;
    len = sqrtf(r->dir.x * r->dir.x + r->dir.z * r->dir.z);
    r->dir.x /= len;
    r->dir.y /= len;
    r->dir.z /= len;
    r->ang = func_80067D04(atan2(r->dir.x, r->dir.z) * 180.0 / 3.14159265358979323846);
    v.x = 80.0f;
    v.y = 80.0f;
    v.z = 0.0f;
    func_8006794C(r->ang - 90.0f, &v.x, &v.z);
    v.y *= r->dir.y;
    r->a.x += v.x;
    r->a.y += v.y;
    r->a.z += v.z;
}

