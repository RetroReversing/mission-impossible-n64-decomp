#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
f32 func_800684CC(f32, f32, f32);
extern f32 viewConeThreshold;
extern Vec3 viewOrigin;

/* Returns 1 if any corner of the box lo..hi lies in front of viewOrigin along dir, inside a cone of cosine^2 viewConeThreshold when flags is set (any corner in front when it is 0), else 0. */
s32 boxInViewCone(s32 flags, Vec3 *lo, Vec3 *hi, Vec3 *dir) {
    Vec3 v;
    f32 k;
    s32 f;
    f32 d;
    f32 dot;

    f = flags & 0xFF;
    do {
        k = 0.0f;
        if (f) {
            k = viewConeThreshold;
        }
    } while (0);
    v.x = lo->x - viewOrigin.x;
    v.y = lo->y - viewOrigin.y;
    v.z = lo->z - viewOrigin.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
            return 1;
        }
    }
    v.x = lo->x - viewOrigin.x;
    v.y = hi->y - viewOrigin.y;
    v.z = lo->z - viewOrigin.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
            return 1;
        }
    }
    v.x = hi->x - viewOrigin.x;
    v.y = lo->y - viewOrigin.y;
    v.z = hi->z - viewOrigin.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
            return 1;
        }
    }
    v.x = hi->x - viewOrigin.x;
    v.y = hi->y - viewOrigin.y;
    v.z = hi->z - viewOrigin.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
            return 1;
        }
    }
    v.x = lo->x - viewOrigin.x;
    v.y = lo->y - viewOrigin.y;
    v.z = hi->z - viewOrigin.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
            return 1;
        }
    }
    v.x = lo->x - viewOrigin.x;
    v.y = hi->y - viewOrigin.y;
    v.z = hi->z - viewOrigin.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
            return 1;
        }
    }
    v.x = hi->x - viewOrigin.x;
    v.y = lo->y - viewOrigin.y;
    v.z = lo->z - viewOrigin.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
            return 1;
        }
    }
    v.x = hi->x - viewOrigin.x;
    v.y = hi->y - viewOrigin.y;
    v.z = lo->z - viewOrigin.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
            return 1;
        }
    }
    return 0;
}
