#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 radarZMax;
extern u32 areaCount;
extern char *areaTable;
extern s32 radarXMax;
extern s32 radarZMin;
extern s32 radarXMin;

/* Sets the radar's X and Z bounds to cover every area in areaTable, starting from the first area and widening for each other one. */ void radarComputeBounds(void) {
    char *areaBase;
    s16 areaIdx;
    s32 x0;
    s32 x1;
    s32 z0;
    s32 z1;
    areaBase = areaTable;
    x0 = *(s16 *)(areaBase + 0);
    x1 = *(s16 *)(areaBase + 6);
    z0 = *(s16 *)(areaBase + 4);
    z1 = *(s16 *)(areaBase + 8);
    radarXMin = x0;
    radarXMax = x1;
    radarZMin = z0;
    radarZMax = z1;
    for (areaIdx = 1; (u32)areaIdx < areaCount; areaIdx++) {
        s16 *area = (s16 *)(areaIdx * 16 + (s32) areaBase);
        if (area[0] < radarXMin) {
            radarXMin = area[0];
        }
        if (radarXMax < area[3]) {
            radarXMax = area[3];
        }
        if (area[2] < radarZMin) {
            radarZMin = area[2];
        }
        if (radarZMax < area[4]) {
            radarZMax = area[4];
        }
    }
}
