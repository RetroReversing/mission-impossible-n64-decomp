#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 wrapAngleDeg(f32);
f32 atan2Rad(f32, f32);
f32 sqrtf(f32);
typedef struct { f32 x, y, z; } V;
typedef struct { V a; V b; V ab; V p24; V p30; V p3C; V p48; V p54; f32 p60; V d; f32 p70[6]; f32 ang; f32 len; } R;
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))
/* Stores the segment from point a to point b, its normalized XZ direction and its heading in degrees. */
void initSegment(R *seg, f32 *a, f32 *b) {
    f32 invLen;

    seg->a.x = a[0]; seg->a.y = a[1]; seg->a.z = a[2];
    seg->b.x = b[0]; seg->b.y = b[1]; seg->b.z = b[2];
    seg->d.x = b[0] - a[0];
    seg->d.y = b[1] - a[1];
    seg->d.z = b[2] - a[2];
    seg->ab.x = ABS(seg->d.x);
    seg->ab.z = ABS(seg->d.z);
    seg->len = sqrtf(seg->d.x * seg->d.x + seg->d.z * seg->d.z);
    invLen = 1.0f / seg->len;
    seg->d.x *= invLen;
    seg->d.y *= invLen;
    seg->d.z *= invLen;
    seg->p30.x = a[0]; seg->p30.y = a[1]; seg->p30.z = a[2];
    seg->ang = wrapAngleDeg(atan2Rad(seg->d.x, seg->d.z) * 180.0f / 3.14159265358979323846);
}

