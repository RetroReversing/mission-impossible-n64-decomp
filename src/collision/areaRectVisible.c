#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 areaCount;
extern u8 *roomVisible;
extern Area *areaTable;
static inline u8 overlap(s16 ax0, s16 az0, s16 ax1, s16 az1, s16 bx0, s16 bz0, s16 bx1, s16 bz1) {
    if (ax1 < bx0) { return 0; } if (bx1 < ax0) { return 0; } if (az1 < bz0) { return 0; } if (bz1 < az0) { return 0; } return 1;
}

/* Returns 1 if the rectangle (minX, minZ)-(maxX, maxZ) overlaps any visible area, otherwise 0. */ s32 areaRectVisible(s16 minX, s16 minZ, s16 maxX, s16 maxZ) {
    s16 found = 0;
    u8 *visibleFlag;
    s16 i;
    Area *cur;

    for (visibleFlag = roomVisible, i = 0; i < areaCount; i++, visibleFlag++) {
        if (*visibleFlag != 0) {
            cur = &areaTable[i];
            if (overlap(minX, minZ, maxX, maxZ, cur->x0, cur->z0, cur->x1, cur->z1)) {
                found = 1;
                break;
            }
        }
    }
    return found;
}

