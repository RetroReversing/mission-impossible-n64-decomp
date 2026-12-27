#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Slot {
    s16 id;
    s16 val;
    s16 timer;
} Slot;

extern Slot D_80093F20[4];
extern u16 D_80093F38;

void func_80041784(s16 arg0, s16 arg1) {
    u16 i;
    u16 idx;
    s16 t;

    for (i = 0; i < 4; i++) {
        if (D_80093F20[i].id == arg0) {
            return;
        }
    }
    D_80093F20[D_80093F38].id = arg0;
    D_80093F20[D_80093F38].val = arg1;
    switch (arg0) {
    case 2:
        D_80093F20[D_80093F38].timer = 10;
        break;
    case 0x2D:
        D_80093F20[D_80093F38].timer = 200;
        break;
    default:
        D_80093F20[D_80093F38].timer = 7;
        break;
    }
    D_80093F38 = D_80093F38 + 1;
    if (D_80093F38 >= 4) {
        D_80093F38 = 0;
    }
}

