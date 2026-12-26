#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8006E5CC(s8 *, s8 *);
void func_8006CA10(u16, u16, u16, u16);
s16 func_8006CFA8(s32, s32, s16, s32);
s32 func_80051ED8(s32 arg0, s32 arg1, s16 *pos, u16 arg3, u16 arg4, u16 arg5, s16 arg6) {
    s8 x, y;
    s16 n;
    func_8006E5CC(&x, &y);
    func_8006CA10(arg3, arg4, arg5, arg6);
    n = func_8006CFA8(arg0, 0, -*pos, arg1);
    if (n <= arg6) return 1;
    if (y < -8) {
        (*pos)++;
        if (*pos > n - arg6 + 10) *pos = n - arg6 + 10;
    } else if (y > 8) {
        (*pos)--;
        if (*pos < 0) *pos = 0;
    }
    return 0;
}

