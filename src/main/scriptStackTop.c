#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80057130(const char *msg);

s16 scriptStackTop(void *arg0, s32 arg1) {
    s32 idx;

    if (arg1 <= 0 || (*(s32 *)((u8 *)arg0 + 0x98) - arg1) < 0) {
        func_80057130("SOOL Engine: Invalid stack::Top(i) parameter on a scenaric stack.");
    }
    idx = *(s32 *)((u8 *)arg0 + 0x98) - arg1;
    return ((s16 *)arg0)[idx];
}

