#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 func_80058B18(void *arg0, s32 arg1) {
    s32 temp_s0;
    u8 *p;
    s32 *found;
    u8 **list;
    s32 i;

    temp_s0 = func_80062734(*(char **)((u8 *)arg0 + 0xAC));
    p = (u8 *)func_80062718((void *)func_8005A820(temp_s0, (s16)func_800629E0(arg1, 2)));
    found = NULL;
    if (p[0x12] == 0) {
        found = (s32 *)func_80020890((char *)p);
        if (found == NULL) {
            return -1;
        }
done:
        return func_80062614(*(char **)found);
    }
    if (p[0x12] == 1) {
        list = (u8 **)func_80003620();
        for (i = 0; i < (s16)func_8000362C(); i++, list++) {
            if ((*list)[0x12] == 0 && p == (u8 *)func_80020890((char *)*list)) {
                goto done;
            }
        }
    }
    return -1;
}

