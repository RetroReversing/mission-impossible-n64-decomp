#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 areaCount;
extern Area *areaTable;

/* Returns the highest floor height of the collision areas that contain point (x, z), or -100000 if none do. */ s32 areaHeightAt(s32 x, s32 z) {
    s32 maxHeight;
    u16 i;
    Area *area;
    f32 height;

    maxHeight = -100000;
    area = areaTable;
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
            if (height > maxHeight) { maxHeight = height; }
        }
    }
    return maxHeight;
}

