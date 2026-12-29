#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns 1 if the point (x, y) lies inside the rect's bounds (x0 at +2, y0 at +6, x1 at +8, y1 at +0xC), inclusive, else 0. */ s32 pointInRect(s16 x, s16 y, void *rect) {
    if ((x >= *(s16 *)((s8 *)rect + 2)) && (*(s16 *)((s8 *)rect + 8) >= x) && (y >= *(s16 *)((s8 *)rect + 6)) && (*(s16 *)((s8 *)rect + 0xC) >= y)) {
        return 1;
    }
    return 0;
}

