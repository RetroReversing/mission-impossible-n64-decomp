void memset(void *, s32, u32);
extern u8 *areaOctantMasks;
extern u8 D_800A7BC6[];
extern u32 areaCount;
extern u8 D_800A9898;
extern u8 *roomVisible;

void func_80033B60(void) {
    u16 i;
    u16 j;

    memset(roomVisible, 0, areaCount);
    for (i = 0; D_800A7BC6[i] != 0xFF; i++) {
        roomVisible[D_800A7BC6[i]] = 1;
        for (j = 0; j < areaCount; j++) {
            if (areaOctantMasks[D_800A7BC6[i] * areaCount + j] & D_800A9898) {
                roomVisible[j] = 1;
            }
        }
    }
}
