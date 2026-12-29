#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 areaCount;
extern Area *areaTable;

/* Returns the floor height at (x, z) for the areas that contain the point. Prefers the
 * highest surface at or below maxY. If there is none, returns the highest surface at
 * all. A sloped area's height is interpolated from the edge given by its type. */
s32 floorHeightAt(s32 x, s32 z, s32 maxY) {
    s32 best[2];
    u16 i;
    Area *area;
    f32 height;

    area = areaTable;
    best[0] = best[1] = -100000;
    for (i = 0; i < areaCount; area++, i++) {
        if (area->x0 < x && area->x1 >= x && area->z0 < z && area->z1 >= z) {
            if (area->slope == 0.0f) {
                height = area->y;
            } else {
                switch (area->type) {
                case 0: height = x - area->x1; break;
                case 1: height = area->x0 - x; break;
                case 2: height = z - area->z1; break;
                default: height = area->z0 - z; break;
                }
                height = area->y + height * area->slope;
            }
            if (height <= maxY && height > best[0]) {
                best[0] = height;
            } else if (height > best[1]) {
                best[1] = height;
            }
        }
    }
    if (best[0] != -100000) { return best[0]; }
    return best[1];
}
