#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 radarZMax;
extern u32 areaCount;
extern char *areaTable;
extern s32 radarXMax;
extern s32 radarZMin;
extern s32 radarXMin;

void func_80055D40(void) {
    char *base;
    s16 i;
    s32 m0;
    s32 m6;
    s32 m4;
    s32 m8;
    base = areaTable;
    m0 = *(s16 *)(base + 0);
    m6 = *(s16 *)(base + 6);
    m4 = *(s16 *)(base + 4);
    m8 = *(s16 *)(base + 8);
    radarXMin = m0;
    radarXMax = m6;
    radarZMin = m4;
    radarZMax = m8;
    for (i = 1; (u32)i < areaCount; i++) {
        s16 *e = (s16 *)(i * 16 + (s32) base);
        if (e[0] < radarXMin) {
            radarXMin = e[0];
        }
        if (radarXMax < e[3]) {
            radarXMax = e[3];
        }
        if (e[2] < radarZMin) {
            radarZMin = e[2];
        }
        if (radarZMax < e[4]) {
            radarZMax = e[4];
        }
    }
}
