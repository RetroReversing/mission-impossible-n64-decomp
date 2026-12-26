#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
    s16 c;
} Row;

extern Row D_80093F20[];
extern s16 D_80093F38;

void func_80041740(void) {
    u16 i;

    for (i = 0; i < 4; i++) {
        D_80093F20[i].a = -1;
    }
    D_80093F38 = 0;
}
