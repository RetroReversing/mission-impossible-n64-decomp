#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
f32 func_800684CC(f32, f32, f32);
extern f32 D_800BAB78;
extern Vec3 D_800BABA4;

s32 func_80012E74(s32 arg0, Vec3 *lo, Vec3 *hi, Vec3 *dir) {
    Vec3 v;
    f32 k;
    s32 f;
    f32 d;
    f32 dot;

    f = arg0 & 0xFF;
    do {
    k = 0.0f;
    if (f) {
        k = D_800BAB78;
    }
    } while (0);
    v.x = lo->x - D_800BABA4.x;
    v.y = lo->y - D_800BABA4.y;
    v.z = lo->z - D_800BABA4.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
        return 1;
    }
    }
    v.x = lo->x - D_800BABA4.x;
    v.y = hi->y - D_800BABA4.y;
    v.z = lo->z - D_800BABA4.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
        return 1;
    }
    }
    v.x = hi->x - D_800BABA4.x;
    v.y = lo->y - D_800BABA4.y;
    v.z = hi->z - D_800BABA4.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
        return 1;
    }
    }
    v.x = hi->x - D_800BABA4.x;
    v.y = hi->y - D_800BABA4.y;
    v.z = hi->z - D_800BABA4.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
        return 1;
    }
    }
    v.x = lo->x - D_800BABA4.x;
    v.y = lo->y - D_800BABA4.y;
    v.z = hi->z - D_800BABA4.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
        return 1;
    }
    }
    v.x = lo->x - D_800BABA4.x;
    v.y = hi->y - D_800BABA4.y;
    v.z = hi->z - D_800BABA4.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
        return 1;
    }
    }
    v.x = hi->x - D_800BABA4.x;
    v.y = lo->y - D_800BABA4.y;
    v.z = lo->z - D_800BABA4.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
        return 1;
    }
    }
    v.x = hi->x - D_800BABA4.x;
    v.y = hi->y - D_800BABA4.y;
    v.z = lo->z - D_800BABA4.z;
    d = func_800684CC(v.x, v.y, v.z);
    dot = v.x * dir->x + v.y * dir->y + v.z * dir->z;
    if (dot > 0.0f) {
        if (dot * dot >= k * d) {
        return 1;
    }
    }
    return 0;
}

