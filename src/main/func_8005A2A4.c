#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void *func_80056A50(void);
s16 func_80056A5C(void);

s32 func_8005A2A4(s32 arg0) {
    s16 i;
    s32 key;
    s16 *base;

    key = arg0 & 0xFFFF;
    if (key == 0xFFFF) {
        return 1;
    }
    i = 0;
    base = func_80056A50();
    while (i < func_80056A5C()) {
        if (key == base[i]) {
            i++;
            return 1;
        }
        i++;
    }
    return 0;
}

