#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 menuMode;

/* Maps the current menu mode to its flag bit: 0 gives 1, 1 gives 2, 2 gives 4, and any other mode gives 0. */ s32 getMenuModeBit(void) {
    u8 mode;

    mode = menuMode;
    switch (mode) {
        case 0:
            return 1;
        case 1:
            return 2;
        case 2:
            return 4;
    }
    return 0;
}
