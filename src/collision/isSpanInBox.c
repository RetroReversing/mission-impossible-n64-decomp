#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns 1 when the X span [spanMinX, spanMaxX] overlaps the box's X range, and the point's Y and Z are inside the box's lower Y and Z bounds. */
s32 isSpanInBox(s16 boxMinX, s16 boxMinZ, s16 y, s16 boxMaxX, s16 boxMinY, s16 spanMinX, s32 spanMaxX, s32 z) {
    s32 result;
    int temp;

    if (y < boxMinY) {
        result = 0;
    } else if ((s16) spanMaxX < boxMinX) {
        result = 0;
    } else if ((s16) spanMinX > boxMaxX) {
        result = 0;
    } else {
        { do { temp = (s16) z; } while (0); }
        result = temp >= boxMinZ;
    }
    return result;
}
