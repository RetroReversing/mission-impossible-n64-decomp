#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8002882C(s32);
void func_8006C9A0(u8, u8, u8);
s32 func_80052874(s32, s32);
s32 func_80056300(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80063A10(s32, s32, s32);
u16 func_8006CA34(s32);
s32 func_8006DB84(s32, s16, s32, s32, s32);

void func_8004C1E0(s32 arg0, s16 arg1, u16 arg2) {

    func_80056300(arg0, 0, 0, 0x140, 0xF0, 0, 0, 0, 0x46);
    func_80063A10(arg0, 0xB2, 0xFF);
    func_80052874(1, arg0);
    func_8006DB84(arg0, (0xA5 - func_8006CA34(func_8002882C(arg2))) / 2 + 0x4D, 0x72, func_8002882C(arg2), 0);
    if (arg1 != 0) {
        func_8006C9A0(0x3C, 0x3C, 0x3C);
        func_8006DB84(arg0, (0xA5 - func_8006CA34(func_8002882C(0x1F3))) / 2 + 0x4D, 0x80, func_8002882C(0x1F3), 0);
        func_8006C9A0(0xFF, 0xFF, 0xFF);
        func_8006DB84(arg0, (0xA5 - func_8006CA34(func_8002882C(0x1F7))) / 2 + 0x4D, 0x8E, func_8002882C(0x1F7), 0);
    } else {
        func_8006C9A0(0xFF, 0xFF, 0xFF);
        func_8006DB84(arg0, (0xA5 - func_8006CA34(func_8002882C(0x1F3))) / 2 + 0x4D, 0x80, func_8002882C(0x1F3), 0);
        func_8006C9A0(0x3C, 0x3C, 0x3C);
        func_8006DB84(arg0, (0xA5 - func_8006CA34(func_8002882C(0x1F7))) / 2 + 0x4D, 0x8E, func_8002882C(0x1F7), 0);
    }
    
}

