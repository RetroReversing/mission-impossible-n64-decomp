#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 areaCount;
extern u8 *roomVisible;
extern Area *areaTable;
static inline u8 inside(s16 x, s16 z, s16 x0, s16 z0, s16 x1, s16 z1) { return x >= x0 && x <= x1 && z >= z0 && z <= z1; }
/* Returns 1 if the point (px, pz) is inside any area whose roomVisible flag is set, otherwise 0. */ s32 pointInVisibleArea(s16 px, s16 pz) {
s16 found = 0; s32 h; u8 *visibleFlag; s16 i; Area *area; for (visibleFlag = roomVisible, i = 0; i < areaCount; i++, visibleFlag++) { if (*visibleFlag != 0) { area = &areaTable[i]; if (inside(px, pz, area->x0, area->z0, area->x1, area->z1)) { found = 1; break; } } } return found;
}

