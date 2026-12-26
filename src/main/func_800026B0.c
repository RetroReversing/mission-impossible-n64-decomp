#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A1A4(s32 arg0);
s32 func_80046830(s32 arg0, s32 arg1);

s32 func_800026B0(s32 arg0, s16 arg1) {
    s32 v;

    v = func_8005A1A4((s16)arg1);
    return func_80046830(arg0 + 0x18, v) & 0xFF;
}
