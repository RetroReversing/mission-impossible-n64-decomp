#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; s16 pad[3]; } Area;
extern u32 areaCount;
extern Area *areaTable;

s16 findAreaAt(u8 arg0, s32 arg1, s32 arg2) {
    s16 best;
    u16 i;
    Area *r;
    Area *b;

    best = -1;
    r = areaTable;
    b = r;
    for (i = 0; i < areaCount; r++, i++) {
        if (r->x0 < arg1 && r->x1 >= arg1 && r->z0 < arg2 && r->z1 >= arg2) {
            if (arg0 == 0) {
                return i;
            }
            if (best == -1) {
                best = i;
                b = r;
            } else if (b->y < r->y) {
                best = i;
                b = r;
            }
        }
    }
    return best;
}

