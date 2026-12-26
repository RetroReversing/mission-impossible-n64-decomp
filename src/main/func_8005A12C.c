#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
int func_80062614(char *p);

s16 func_8005A12C(char *arg0) {
    s32 idx;
    s8 *base;

    idx = func_80062614(arg0);
    base = *(s8 **)(*(s8 **)(arg0 + 0xC4) + 0x18);
    return *(s16 *)(base + (s16) idx * 2);
}
