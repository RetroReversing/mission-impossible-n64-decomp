#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 *nodeAreaLists;
extern u8 *roomVisible;

/* Returns the visibility of the first visible room listed for a path node (its area list ends at 0xFF, at most 16 entries), or 0 if none is visible. */ u8 getNodeVisibility(u8 *node) {
    u8 visible;
    u16 i;
    u8 *areas;

    visible = 0;
    i = 0;
    areas = nodeAreaLists + (*(u16 *)(node + 0x12) << 4);
    do {
        u8 roomId = areas[i];
        if (roomId == 0xFF) {
            break;
        }
        visible = roomVisible[roomId];
        i += 1;
    } while (visible == 0 && i < 0x10);
    return visible;
}

