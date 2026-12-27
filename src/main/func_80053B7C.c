#include "common.h"

void func_800541F8(s32 arg0);

void func_80053B7C(void *arg0, s32 arg1) {
    *(s16 *)((u8 *)arg0 + 0xC) = arg1;
    *(s32 *)((u8 *)arg0 + 8) = 0;
    func_800541F8(arg1);
}
