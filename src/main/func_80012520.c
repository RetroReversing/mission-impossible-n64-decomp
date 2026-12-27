#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_80086280;

void func_80012520(s16 arg0, s16 arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    s32 temp_v1;

    {
      s32 literalSum = *(s32 *)(D_80086280 + arg0 * 4) + 2;
      temp_v1 = literalSum + arg1 * 6;
    }
    *arg2 = (f32) *(s16 *)(temp_v1);
    temp_v1 += 2;
    *arg3 = (f32) *(s16 *)(temp_v1);
    *arg4 = (f32) *(s16 *)(temp_v1 + 2);
}

