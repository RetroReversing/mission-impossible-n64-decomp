#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
s16 findAreaAt(s32, s32, s32);

/* Fills areas[] with up to four distinct area indices found at the corner offsets (plus origin) and returns how many were found. */ s16 collectNearbyAreas(V3 *offsets, s16 *areas, V3 *origin) {
    s16 count;
    s16 area;

    areas[0] = -1;
    areas[1] = -1;
    areas[2] = -1;
    areas[3] = -1;
    count = 0;
    area = findAreaAt(0, offsets[1].x + origin->x, offsets[1].z + origin->z);
    if (area != areas[0]) {
        areas[count++] = area;
    }
    area = findAreaAt(0, offsets[2].x + origin->x, offsets[2].z + origin->z);
    if (area != areas[0] && area != areas[1]) {
        areas[count++] = area;
    }
    area = findAreaAt(0, offsets[3].x + origin->x, offsets[3].z + origin->z);
    if (area != areas[0] && area != areas[1] && area != areas[2]) {
        areas[count++] = area;
    }
    area = findAreaAt(0, offsets[4].x + origin->x, offsets[4].z + origin->z);
    if (area != areas[0] && area != areas[1] && area != areas[2] && area != areas[3]) {
        areas[count++] = area;
    }
    return count;
}

