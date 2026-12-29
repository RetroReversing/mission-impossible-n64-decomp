#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } Box;
typedef struct { V start; V target; V nearest; V hitDist; u8 p30[0x1C]; V stop; V hitPoint; u8 p64[0x18]; u16 area; u16 box; u16 side; } Sweep;
static inline f32 fabs_(f32 x) { if (x < 0.0f) { return -x; } return x; }
extern Box *collisionBoxes;
extern s16 **areaBoxLists;
void computeSweepBounds(Sweep *sweep);
V sweepHitBoxFace(Box *box, Sweep *sweep);
V sweepHitBoxTop(Box *box, Sweep *sweep);
u16 collectAreaBoxes(Sweep *sweep, u16 *out, u8 all);

/* Tests a move sweep against nearby collision boxes. With anyHit set it returns 1 on the first hit;
 * otherwise it keeps the nearest face hit in sweep->stop/side and returns 1 if anything was hit. */
u8 findSweepHit(u8 anyHit, Sweep *sweep, u8 wideSearch, u8 checkSlopes) {
    u16 areas[20];
    u16 numAreas, i, j, boxCount;
    s16 *entry;
    u8 hit;
    f32 d;

    hit = 0;
    computeSweepBounds(sweep);
    if (wideSearch || checkSlopes) {
        numAreas = collectAreaBoxes(sweep, areas, 1);
    } else {
        numAreas = collectAreaBoxes(sweep, areas, 0);
    }
    for (i = 0; i < numAreas; i++) {
        entry = areaBoxLists[areas[i]];
        boxCount = *entry;
        for (j = 0; j < boxCount; j++) {
            entry++;
            if (wideSearch && (collisionBoxes[*entry].flags & 0x20)) continue;

            if (collisionBoxes[*entry].flags & 1) {
                d = sweep->start.z - collisionBoxes[*entry].z0;
                if (fabs_(d) < sweep->nearest.z) {
                    sweep->hitDist = sweepHitBoxFace(&collisionBoxes[*entry], sweep);
                    if (sweep->hitDist.x == -1.0f) continue;
                    if (anyHit) return 1;
                    sweep->nearest.x = sweep->hitDist.x;
                    sweep->nearest.z = sweep->hitDist.z;
                    sweep->stop.x = sweep->hitPoint.x;
                    sweep->stop.y = sweep->hitPoint.y;
                    if (d > 0.0f) {
                        sweep->stop.z = sweep->hitPoint.z + 2.0f;
                    } else {
                        sweep->stop.z = sweep->hitPoint.z - 2.0f;
                    }
                    sweep->area = areas[i];
                    sweep->box = *entry;
                    sweep->side = (collisionBoxes[*entry].flags & 0xF0) | 1;
                    hit = 1;
                }
            } else if (!(collisionBoxes[*entry].flags & 3)) {
                d = sweep->start.x - collisionBoxes[*entry].x0;
                if (fabs_(d) < sweep->nearest.x) {
                    sweep->hitDist = sweepHitBoxFace(&collisionBoxes[*entry], sweep);
                    if (sweep->hitDist.x == -1.0f) continue;
                    if (anyHit) return 1;
                    sweep->nearest.x = sweep->hitDist.x;
                    sweep->nearest.z = sweep->hitDist.z;
                    sweep->stop.y = sweep->hitPoint.y;
                    sweep->stop.z = sweep->hitPoint.z;
                    if (d > 0.0f) {
                        sweep->stop.x = sweep->hitPoint.x + 2.0f;
                    } else {
                        sweep->stop.x = sweep->hitPoint.x - 2.0f;
                    }
                    sweep->area = areas[i];
                    sweep->box = *entry;
                    sweep->side = collisionBoxes[*entry].flags & 0xF0;
                    hit = 1;
                }
            } else if ((collisionBoxes[*entry].flags & 3) == 2 && checkSlopes) {
                if (sweep->start.x < collisionBoxes[*entry].x0 && sweep->target.x < collisionBoxes[*entry].x0) continue;
                if (sweep->start.x > collisionBoxes[*entry].x1 && sweep->target.x > collisionBoxes[*entry].x1) continue;
                if (sweep->start.z < collisionBoxes[*entry].z0 && sweep->target.z < collisionBoxes[*entry].z0) continue;
                if (sweep->start.z > collisionBoxes[*entry].z1 && sweep->target.z > collisionBoxes[*entry].z1) continue;
                if (sweep->start.y < collisionBoxes[*entry].y0 && sweep->target.y < collisionBoxes[*entry].y0) continue;
                if (sweep->start.y > collisionBoxes[*entry].y0 && sweep->target.y > collisionBoxes[*entry].y0) continue;
                sweep->hitDist = sweepHitBoxTop(&collisionBoxes[*entry], sweep);
                if (sweep->hitDist.x == -1.0f) continue;
                if (sweep->hitDist.x < sweep->nearest.x && sweep->hitDist.z < sweep->nearest.z) {
                    if (anyHit) return 1;
                    sweep->nearest.x = sweep->hitDist.x;
                    sweep->nearest.z = sweep->hitDist.z;
                    sweep->stop.x = sweep->hitPoint.x;
                    if (collisionBoxes[*entry].flags & 0x400) {
                        sweep->stop.y = sweep->hitPoint.y + 2.0f;
                    } else {
                        sweep->stop.y = sweep->hitPoint.y - 2.0f;
                    }
                    sweep->stop.z = sweep->hitPoint.z;
                    sweep->area = areas[i];
                    sweep->box = *entry;
                    sweep->side = 0;
                    hit = 1;
                }
            }
        }
    }
    return hit;
}

