#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80062718(void *);
s32 func_80062734(void *);
void *func_8005A820(s32, s16);
s16 func_800629E0(s32, s32);
void func_80043568(s32);

void func_8005FE58(s8 *arg0, s32 arg1) {
    s32 temp;
    s32 result;

    if (func_800629E0(arg1, 2) != -1) {
        temp = func_80062734(*(void **)(arg0 + 0xAC));
        result = func_80062718(func_8005A820(temp, func_800629E0(arg1, 2)));
    } else {
        result = 0;
    }
    func_80043568(result);
}

