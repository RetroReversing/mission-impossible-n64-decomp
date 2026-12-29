#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 prevRectIds[];
extern s16 prevRectCount;
extern void getRectCount(void);

/* Looks for the previous frame's rect ids (prevRectIds) in rectIds; returns 1 on a match, 0 otherwise. Its loop shape is kept as matched. */ s32 anyPrevRectInList(u16 *rectIds) {
    s32 prevIdx;
    s32 listIdx;
    u16 prevId;
    s32 ret;

    ret = 0;
    prevIdx = 0;
    while (1) {
        if ((u16)prevIdx >= prevRectCount) {
            goto done;
        }
        if (getRectCount == NULL) {
            prevIdx++;
            continue;
        }
        prevId = prevRectIds[(u16)prevIdx];
        listIdx = 0;
        while (getRectCount != NULL) {
            if (rectIds[(u16)listIdx] == prevId) {
                return 1;
            }
            listIdx++;
        }
        prevIdx++;
    }
done:
    return ret;
}

