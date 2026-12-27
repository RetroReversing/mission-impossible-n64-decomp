void memset(void *, s32, u32);
extern u8 *roomVisibilityMasks;
extern u8 roomsAtPoint[];
extern u32 areaCount;
extern u8 roomVisibilityBit;
extern u8 *roomVisible;

void func_80033B60(void) {
    u16 i;
    u16 j;

    memset(roomVisible, 0, areaCount);
    for (i = 0; roomsAtPoint[i] != 0xFF; i++) {
        roomVisible[roomsAtPoint[i]] = 1;
        for (j = 0; j < areaCount; j++) {
            if (roomVisibilityMasks[roomsAtPoint[i] * areaCount + j] & roomVisibilityBit) {
                roomVisible[j] = 1;
            }
        }
    }
}
