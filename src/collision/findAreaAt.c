#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; s16 pad[3]; } Area;
extern u32 areaCount;
extern Area *areaTable;

/* Returns the index of the area containing (x, z), or -1. With highestOnly == 0 it returns the first match; otherwise it returns the match with the highest y. */ s16 findAreaAt(u8 highestOnly, s32 x, s32 z) {
    s16 bestIdx;
    u16 i;
    Area *area;
    Area *bestArea;

    bestIdx = -1;
    area = areaTable;
    bestArea = area;
    for (i = 0; i < areaCount; area++, i++) {
        if (area->x0 < x && area->x1 >= x && area->z0 < z && area->z1 >= z) {
            if (highestOnly == 0) {
                return i;
            }
            if (bestIdx == -1) {
                bestIdx = i;
                bestArea = area;
            } else if (bestArea->y < area->y) {
                bestIdx = i;
                bestArea = area;
            }
        }
    }
    return bestIdx;
}

