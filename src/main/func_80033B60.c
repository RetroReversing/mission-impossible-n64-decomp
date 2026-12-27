#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void memset(void *, s32, u32);
extern u8 *areaOctantMasks;
extern u8 D_800A7BC6[];
extern u32 areaCount;
extern u8 D_800A9898;
extern u8 *D_800B9930;

void func_80033B60(void) {
    u16 i;
    u16 j;

    memset(D_800B9930, 0, areaCount);
    for (i = 0; D_800A7BC6[i] != 0xFF; i++) {
        D_800B9930[D_800A7BC6[i]] = 1;
        for (j = 0; j < areaCount; j++) {
            if (areaOctantMasks[D_800A7BC6[i] * areaCount + j] & D_800A9898) {
                D_800B9930[j] = 1;
            }
        }
    }
}

