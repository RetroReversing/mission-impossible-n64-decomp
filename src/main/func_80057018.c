#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef s32 (*ReadFn)(s32, void *, s32, s32);
extern ReadFn D_8008C518;
void func_80057138(const char *);

s32 func_80057018(u8 *arg0, s32 arg1) {
    if (D_8008C518 == NULL) {
        func_80057138("NULL");
    }
    if (D_8008C518(arg1, arg0, 4, 0) < 4) {
        return 0;
    }
    if (*(s32 *)arg0 != 0x534F4F4C) {
        return 0;
    }
    if (D_8008C518(arg1, arg0 + 4, 4, 4) < 4) {
        return 0;
    }
    if (D_8008C518(arg1, arg0 + 8, 2, 8) < 2) {
        return 0;
    }
    *(s32 *)(arg0 + 0x18) = arg1 + 0xC;
    *(s32 *)(arg0 + 0xC) = arg1 + 0xC;
    *(s32 *)(arg0 + 0x10) = *(s32 *)(arg0 + 0x18) + *(u16 *)(arg0 + 8) * 4;
    *(s32 *)(arg0 + 0x14) = *(s32 *)(arg0 + 0x18) + *(u16 *)(arg0 + 8) * 4 + *(u16 *)(arg0 + 8) * 2;
    return 1;
}

