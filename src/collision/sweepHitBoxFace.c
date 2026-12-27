#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } Box;
typedef struct {
    Vec3 start; Vec3 end; Vec3 dir; Vec3 cur; Vec3 lo; Vec3 hi;
    s16 face; s16 p4A; f32 p4C[3];
    Vec3 hit; f32 p64; f32 riseRate; f32 p6C; f32 slopeZ; f32 p74; f32 slopeX;
} SweepState;
f32 sqrtf(f32);
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

/* Tests a sweep against one box face (wall facing Z when flags bit 1 is set, else facing X). Returns the horizontal distance travelled per axis to the hit, or x = -1 if the sweep misses. Ramp faces (flags bits 4 and 8) use the sloped height. Writes the hit point into sweep->hit. */
Vec3 sweepHitBoxFace(Box *box, SweepState *sweep) {
    Vec3 hitDist;
    Vec3 travel;
    s32 surfaceY;

    hitDist.x = -1.0f;
    if (box->flags & 1) {
        if (sweep->face == 1.0f) return hitDist;
        sweep->hit.z = box->z0;
        if (sweep->hit.z < sweep->lo.z || sweep->hit.z > sweep->hi.z) return hitDist;
        if (sweep->face == -1.0f) {
            sweep->hit.x = sweep->start.x;
        } else {
            sweep->hit.x = sweep->slopeX * (box->z0 - sweep->start.z) + sweep->start.x;
        }
        if (sweep->hit.x < box->x0 || sweep->hit.x > box->x1 || sweep->hit.x < sweep->lo.x || sweep->hit.x > sweep->hi.x) return hitDist;
        travel.x = sweep->hit.x - sweep->start.x;
        travel.z = sweep->hit.z - sweep->start.z;
        sweep->hit.y = sweep->start.y + sqrtf(travel.x * travel.x + travel.z * travel.z) * sweep->riseRate;
        if (sweep->hit.y < box->y0) return hitDist;
        if (box->flags & 4) {
            surfaceY = (f32)(box->y1 - box->y0) / (f32)(box->x1 - box->x0) * (sweep->hit.x - box->x0) + box->y0;
            if (sweep->hit.y >= surfaceY) return hitDist;
        } else if (box->flags & 8) {
            surfaceY = (f32)(box->y1 - box->y0) / (f32)(box->x1 - box->x0) * (box->x1 - sweep->hit.x) + box->y0;
            if (sweep->hit.y >= surfaceY) return hitDist;
        } else if (sweep->hit.y > box->y1) return hitDist;
        hitDist.x = ABS(travel.x);
        hitDist.z = ABS(travel.z);
    } else if (!(box->flags & 3)) {
        if (sweep->face == -1.0f) return hitDist;
        sweep->hit.x = box->x0;
        if (sweep->hit.x < sweep->lo.x || sweep->hit.x > sweep->hi.x) return hitDist;
        if (sweep->face == 1.0f) {
            sweep->hit.z = sweep->start.z;
        } else {
            sweep->hit.z = sweep->slopeZ * (box->x0 - sweep->start.x) + sweep->start.z;
        }
        if (sweep->hit.z < box->z0 || sweep->hit.z > box->z1 || sweep->hit.z < sweep->lo.z || sweep->hit.z > sweep->hi.z) return hitDist;
        travel.x = sweep->hit.x - sweep->start.x;
        travel.z = sweep->hit.z - sweep->start.z;
        sweep->hit.y = sweep->start.y + sqrtf(travel.x * travel.x + travel.z * travel.z) * sweep->riseRate;
        if (sweep->hit.y < box->y0) return hitDist;
        if (box->flags & 4) {
            surfaceY = (f32)(box->y1 - box->y0) / (f32)(box->z1 - box->z0) * (sweep->hit.z - box->z0) + box->y0;
            if (sweep->hit.y >= surfaceY) return hitDist;
        } else if (box->flags & 8) {
            surfaceY = (f32)(box->y1 - box->y0) / (f32)(box->z1 - box->z0) * (box->z1 - sweep->hit.z) + box->y0;
            if (sweep->hit.y >= surfaceY) return hitDist;
        } else if (sweep->hit.y > box->y1) return hitDist;
        hitDist.x = ABS(travel.x);
        hitDist.z = ABS(travel.z);
    }
    return hitDist;
}
