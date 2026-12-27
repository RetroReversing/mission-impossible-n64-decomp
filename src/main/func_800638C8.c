#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 *radarBlips;

void func_800638C8(s16 arg0, void **arg1) {
    s32 *temp_v0;
    s32 idx;
    u8 *elem;

    idx = (arg0 * 2) + arg0;
    elem = radarBlips + (idx * 4);
    temp_v0 = *(s32 **)elem;
    *arg1 = (void *) ((s32) temp_v0 + temp_v0[1]);
}
