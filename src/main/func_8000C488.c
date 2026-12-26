#include "common.h"

extern s32 D_800861B0;
extern s32 D_800861B4;
extern s32 D_800A9228;

void func_8000C488(s32 arg0, s16 *arg1, s16 *arg2) {
    s32 *p;

    if (arg0 >= (D_800861B0 * D_800861B4)) {
        *arg1 = 0;
        *arg2 = 0;
    }
    p = &D_800A9228;
    *arg1 = (s16)(arg0 % *p);
    *arg2 = (s16)(arg0 / *p);
}
