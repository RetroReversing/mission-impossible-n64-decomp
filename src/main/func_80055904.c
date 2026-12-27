#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s8 *menuEntries;
extern u8 D_8008AF20;
s8 func_80055904(void) {
    s8 *p = menuEntries;
    s8 count = 0;
    s32 mask;

    switch (D_8008AF20) {
    case 0: mask = 1; break;
    case 1: mask = 2; break;
    case 2: mask = 4; break;
    default: mask = 0; break;
    }
    if (mask & *p) {
        count++;
    }
    while (1) {
        if (p[1] == -1) {
            return count;
        }
        if (*p++ == 0) {
            switch (D_8008AF20) {
            case 0: mask = 1; break;
            case 1: mask = 2; break;
            case 2: mask = 4; break;
            default: mask = 0; break;
            }
            if (mask & *p) {
                count++;
            }
            p++;
        }
    }
}

