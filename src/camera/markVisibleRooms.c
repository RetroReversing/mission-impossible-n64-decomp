#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void memset(void *, s32, u32);
extern u8 *roomVisibilityMasks;
extern u8 roomsAtPoint[];
extern u32 areaCount;
extern u8 roomVisibilityBit;
extern u8 *roomVisible;

/* Clears roomVisible, then marks the rooms at the current point and every room visible from them, using roomVisibilityBit. */ void markVisibleRooms(void) {
    u16 pointIdx;
    u16 roomIdx;

    memset(roomVisible, 0, areaCount);
    for (pointIdx = 0; roomsAtPoint[pointIdx] != 0xFF; pointIdx++) {
        roomVisible[roomsAtPoint[pointIdx]] = 1;
        for (roomIdx = 0; roomIdx < areaCount; roomIdx++) {
            if (roomVisibilityMasks[roomsAtPoint[pointIdx] * areaCount + roomIdx] & roomVisibilityBit) {
                roomVisible[roomIdx] = 1;
            }
        }
    }
}

