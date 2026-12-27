#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s8 func_8003B1A8(s32);
s32 runSelectMenu(s32);
s8 runMenuInfoScreen(s32);

s32 func_80049870(void) {
    s16 n = 0;
    s16 r;
    s16 t;

    for (;;) {
        switch (n) {
        case 0:
            t = func_8003B1A8(2);
            if (t == -1) {
                return 0;
            }
            n++;
            if (t != 0) {
                return 1;
            }
            break;
        case 1:
            r = runSelectMenu(2);
            if (r & 0x4000) {
                n--;
            } else if (r & 0x8000) {
                n++;
            } else {
                return 1;
            }
            break;
        case 2:
            if (runMenuInfoScreen(2) == -1) {
                n--;
                break;
            }
            return 1;
        }
    }
}

