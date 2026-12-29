#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* One menu item: id is 0 at the end of the list; flags bit 0 means already used, bit 7 means it is a one-shot item. */
typedef struct MenuItem { u16 id; u8 flags; u8 pad[0x11]; } MenuItem;

/* Returns the index of the first item that is not used up. One-shot items are marked used and skipped; returns the end index when none is left. */
s32 menuFindNextItem(MenuItem *items) {
    s16 i;
    if (items == NULL) { return 0; }
    for (i = 0; items[i].id != 0; i++) {
        if (!(items[i].flags & 1)) {
            if (!(items[i].flags & 0x80)) { return i; }
            items[i].flags |= 1;
        }
    }
    return i;
}
