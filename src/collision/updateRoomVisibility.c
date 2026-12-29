#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 minX; s16 y; s16 minZ; s16 maxX; s16 maxZ; u8 type; u8 pad; f32 slope; } Area;
extern u32 areaCount;
extern u8 *roomVisible;
extern Area *areaTable;
extern u8 roomsAtPoint[];
extern u8 *roomVisibilityMasks;
extern u8 roomVisibilityBit;

/* Finds the rooms whose bounds contain (x, z), then marks them and every room visible from them as visible. */
void updateRoomVisibility(s32 x, s32 z) {
    u16 i;
    u16 j;
    u16 k;
    u16 n;
    Area *r;

    i = n = 0;
    r = areaTable;
    for (i = 0; i < areaCount; r++, i++) {
        if (r->minX < x && r->maxX >= x && r->minZ < z && r->maxZ >= z) {
            roomsAtPoint[n++] = i;
        }
    }
    roomsAtPoint[n] = 0xFF;
    memset(roomVisible, 0, areaCount);
    for (k = 0; roomsAtPoint[k] != 0xFF; k++) {
        roomVisible[roomsAtPoint[k]] = 1;
        for (j = 0; j < areaCount; j++) {
            if (roomVisibilityMasks[roomsAtPoint[k] * areaCount + j] & roomVisibilityBit) {
                roomVisible[j] = 1;
            }
        }
    }
}

