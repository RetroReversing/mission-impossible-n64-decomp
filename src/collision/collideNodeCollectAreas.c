#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 areaCount;
extern u8 *roomVisible;
extern Area *areaTable;
static inline u8 overlap(s16 ax0, s16 az0, s16 ax1, s16 az1, s16 bx0, s16 bz0, s16 bx1, s16 bz1) {
    if (bx0 > ax1) { return 0; } if (bx1 < ax0) { return 0; } if (bz0 > az1) { return 0; } if (bz1 < az0) { return 0; } return 1;
}

extern u8 *nodeAreaLists;
typedef struct { s16 x0; s16 y0; s16 z0; s16 x1; s16 y1; s16 z1; s32 pad; s16 m10; u16 leaf; } Node;
/* Fills the node's per-leaf list with indices (up to 16) of the areas whose XZ box overlaps the node's box. */ void collideNodeCollectAreas(Node *node) {
    u16 areaIdx;
    u16 count;
    Area *area;
    u8 *areaList;

    area = areaTable;
    areaList = &nodeAreaLists[node->leaf * 16];
    for (areaIdx = 0, count = 0; count < 16; areaIdx++, area++) {
        if (areaIdx >= areaCount) { break; }
        if (overlap(area->x0, area->z0, area->x1, area->z1, node->x0, node->z0, node->x1, node->z1)) {
            areaList[count++] = areaIdx;
        }
    }
}

