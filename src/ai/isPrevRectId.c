#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void *getPrevRectIds(void);
s16 getPrevRectCount(void);

/**
 * Checks whether a rect id is in the previous-frame rect list.
 */
s32 isPrevRectId(s32 rectId) {
    s16 i;
    s32 id;
    s16 *ids;

    id = rectId & 0xFFFF;
    if (id == 0xFFFF) {
        return 1;
    }
    i = 0;
    ids = getPrevRectIds();
    while (i < getPrevRectCount()) {
        if (id == ids[i]) {
            i++;
            return 1;
        }
        i++;
    }
    return 0;
}

