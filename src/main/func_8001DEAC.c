#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getFrameCount(void);
s32 func_8000D014(s32, void *, s32);
s32 func_8006BEC4(void);

void func_8001DEAC(void *arg0, s32 arg1, s16 arg2) {

    func_8000D014((getFrameCount() & 1) ? 0x12 : 0x13, arg0, 0);
    switch (func_8006BEC4() & 3) {
    case 0:
        func_8000D014(0x2c, arg0, 0);
        break;
    case 1:
        func_8000D014(0x35, arg0, 0);
        break;
    case 2:
        func_8000D014(0x36, arg0, 0);
        break;
    default:
        func_8000D014(0x37, arg0, 0);
        break;
    }
    *(s16 *) ((u8 *) arg0 + 0x7C) = arg2;
    *(s32 *) ((u8 *) arg0 + 0x64) = arg1;
}

