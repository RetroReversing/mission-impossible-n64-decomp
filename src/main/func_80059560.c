#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80046710(void *, s32);
s32 func_80046748(void *, s32);
s16 func_80039688(s32, s16, s16, s16, s16, s16, s16);
s16 func_800629E0(s32, s32);
extern void *D_800A98CC;

s16 func_80059560(void *arg0, s32 arg1) {
    switch (func_800629E0(arg1, 7)) {
    case 5:
    case 6:
    case 0xD:
        return func_80039688(func_80046748(D_800A98CC, func_800629E0(arg1, 2) & 0xFFFF), func_800629E0(arg1, 3), func_800629E0(arg1, 4), func_800629E0(arg1, 5), func_800629E0(arg1, 6), func_800629E0(arg1, 7), func_800629E0(arg1, 8));
    default:
        return func_80039688(func_80046710(D_800A98CC, func_800629E0(arg1, 2) & 0xFFFF), func_800629E0(arg1, 3), func_800629E0(arg1, 4), func_800629E0(arg1, 5), func_800629E0(arg1, 6), func_800629E0(arg1, 7), func_800629E0(arg1, 8));
    }
}

