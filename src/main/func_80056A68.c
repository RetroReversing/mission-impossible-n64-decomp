#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_800A98A0[];
extern s16 D_800BA8F8;
extern void func_8005676C(void);

s32 func_80056A68(u16 *arg0) {
    s32 i;
    s32 j;
    u16 key;
    s32 ret;

    ret = 0;
    i = 0;
    while (1) {
        if ((u16)i >= D_800BA8F8) {
            goto done;
        }
        if (func_8005676C == NULL) {
            i++;
            continue;
        }
        key = D_800A98A0[(u16)i];
        j = 0;
        while (func_8005676C != NULL) {
            if (arg0[(u16)j] == key) {
                return 1;
            }
            j++;
        }
        i++;
    }
done:
    return ret;
}

