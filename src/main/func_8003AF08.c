#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80056300(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80064918(s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_8003AF08(s32 arg0) {
    u8 i;

    func_80056300(arg0, 0x9F, 0, 0xA0, 0xF0, 0, 0, 0, 0xC8);
    func_80056300(arg0, 0, 0x77, 0x140, 0x78, 0, 0, 0, 0xC8);
    for (i = 1; i < 8; i++) {
        s16 x = i * 20;
        s16 y = x + 1;
        func_80056300(arg0, x, 0x73, y, 0x7D, 0, 0, 0, 0xC8);
    }
    for (i = 9; i < 16; i++) {
        s16 x = i * 20;
        s16 y = x + 1;
        func_80056300(arg0, x, 0x73, y, 0x7D, 0, 0, 0, 0xC8);
    }
    for (i = 1; i < 6; i++) {
        s16 x = i * 20;
        s16 y = x + 1;
        func_80056300(arg0, 0x9B, x, 0xA5, y, 0, 0, 0, 0xC8);
    }
    for (i = 7; i < 12; i++) {
        s16 x = i * 20;
        s16 y = x + 1;
        func_80056300(arg0, 0x9B, x, 0xA5, y, 0, 0, 0, 0xC8);
    }
    func_80064918(arg0, 0xA8, 0, 0, 0xA0, 0x78, 0xFF, 0, 0);
    func_80064918(arg0, 0xA8, 0xA0, 0, 0x140, 0x78, 0xFF, 1, 0);
    func_80064918(arg0, 0xA8, 0, 0x78, 0xA0, 0xF0, 0xFF, 0, 1);
    func_80064918(arg0, 0xA8, 0xA0, 0x78, 0x140, 0xF0, 0xFF, 1, 1);
}

