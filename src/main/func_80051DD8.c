#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800638FC(s32, s32, s32);
s32 func_80063A10(s32, s32, s32);
extern char D_80089D5E[];
extern char D_80089D60[];
extern char D_80089D9A[];
extern char D_80089D9C[];

void func_80051DD8(s32 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    s16 i;
    s32 t;

    i = arg2;
    if (arg2 >= 0) {
        do {
            t = i * 6;
            func_800638FC(arg1, *(s16 *)(D_80089D9A + t), *(s16 *)(D_80089D9C + t));
            func_80063A10(arg0, arg1, 0xFF);
            i = i - 1;
        } while (i >= 0);
    }
    t = (s16)arg4 * 6;
    func_800638FC(arg3, *(s16 *)(D_80089D5E + t), *(s16 *)(D_80089D60 + t));
    func_80063A10(arg0, arg3, 0xFF);
}
