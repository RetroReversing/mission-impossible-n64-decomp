#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } S3;
typedef struct { S3 *m0; s16 m4; s16 m6; s32 m8; s32 mC; } Sub;
typedef struct {
    s16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 cur;
    s32 f14;
    s32 obj;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { s32 f0; void *anim; void *path; s32 fC; s16 f10; u8 f12; u8 pad13; u16 f14; V3 pos; } Ent;
typedef struct { s16 m0; u16 n; S3 pts[1]; } Hdr;
extern s32 pathMaxLen;
f32 wrapAngleDeg(f32);
f32 sqrtf(f32);
void objClearFlags(void *, s32);
void objSetPosition(void *, void *);
void turnToAngle(void *, s16, s16);
void objSetMoveTarget(void *, void *, s16);
f32 atan2Rad(f32, f32);
f32 vec3LengthSq(f32, f32, f32);
void *taskAlloc(s32);
void memset(void *, s32, s32);

/* Sets up an entity's path from its path header. Mode 1 is a point list
 * (Sub) used for spline-like movement; any other mode builds a Path route
 * of x/z pairs, with animArg used as the animation frame when the entity
 * has an animation. The entity is turned to face the first segment. */
void initEntityPath(Ent *ent, Hdr *hdr, s32 animArg) {
    V3 d;
    V3 a;
    V3 b;
    s16 i;
    s32 first = 0;
    Sub *seg;
    Path *route;
    S3 *pt;

    if (ent->f12 == 1) {
        objClearFlags(ent, 8);
        objClearFlags(ent, 4);
        if (ent->path == NULL) {
            ent->path = taskAlloc(0x10);
        }
        seg = ent->path;
        seg->m0 = hdr->pts;
        seg->m4 = hdr->n;
        seg->mC = hdr->m0;
        seg->m6 = 1;
        seg->m8 = 0;
        for (i = 1; i < seg->m4; i++) {
            d.x = seg->m0[i].x - seg->m0[i - 1].x;
            d.y = seg->m0[i].y - seg->m0[i - 1].y;
            d.z = seg->m0[i].z - seg->m0[i - 1].z;
            seg->m8 += sqrtf(vec3LengthSq(d.x, d.y, d.z));
            if (i == 1) {
                first = seg->m8;
            }
        }
        a.x = seg->m0[0].x;
        a.y = seg->m0[0].y;
        a.z = seg->m0[0].z;
        b.x = seg->m0[1].x;
        b.y = seg->m0[1].y;
        b.z = seg->m0[1].z;
        d.x = b.x - a.x;
        d.z = b.z - a.z;
        if (d.z != 0.0f || d.x != 0.0f) {
            turnToAngle(ent, wrapAngleDeg(-(atan2Rad(d.z, d.x) * 180.0f / 3.14159265358979323846)), 0);
        }
        objSetPosition(ent, &a);
        seg->mC = 100;
        objSetMoveTarget(ent, &seg->m0[1], first * seg->mC / seg->m8);
    } else {
        if (ent->path == NULL) {
            route = taskAlloc(sizeof(Path));
            ent->path = route;
            memset(route, 0, sizeof(Path));
            route->route = taskAlloc(pathMaxLen * 2);
        }
        route = ent->path;
        route->obj = 0;
        route->n = hdr->n * 2;
        if (route->n > pathMaxLen) {
            route->n = 0;
            return;
        }
        pt = hdr->pts;
        a.x = ent->pos.x;
        a.z = ent->pos.z;
        b.x = pt->x;
        b.z = pt->z;
        d.x = b.x - a.x;
        d.z = b.z - a.z;
        if (d.x != 0.0f && d.z != 0.0f) {
            turnToAngle(ent, wrapAngleDeg(-(atan2Rad(d.z, d.x) * 180.0f / 3.14159265358979323846) + 90.0), 0);
        }
        for (i = 0; i < route->n;) {
            route->route[i++] = pt->x;
            route->route[i++] = pt->z;
            pt++;
        }
        route->cur = 0;
        route->cell = route->n - 2;
        if (ent->anim != NULL) {
            route->f20 = animArg;
        } else {
            route->f20 = -1;
        }
        route->f24 = -1;
        route->obj = -1;
    }
}

