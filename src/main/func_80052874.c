#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80035DCC(void);
s32 func_8006E35C(s32);
void func_8006C9C8(s16, s16, s16, s16);
void func_8006C9BC(u8);
void func_8006C9A0(u8, u8, u8);

void func_80052874(s32 flags) {
    func_8006E35C(func_80035DCC());
    func_8006C9C8(0xA, 0xA, 0xA, 1);
    func_8006C9BC(0xFF);
    if (flags & 1) {
        if (flags & 2) {
            func_8006C9A0(0x1E, 0x1E, 0xFF);
        } else if (flags & 4) {
            func_8006C9A0(0x1E, 0x1E, 0xFF);
        } else {
            func_8006C9BC(0xC8);
            func_8006C9A0(0x37, 0x58, 0xF9);
        }
    } else if (flags & 8) {
        func_8006C9A0(0xFF, 0xFF, 0xFF);
    } else if (flags & 0x20) {
        if (flags & 0x10) {
            func_8006C9BC(0x96);
        }
        func_8006C9A0(0x1E, 0x1E, 0xFF);
    } else if (flags & 2) {
        if (flags & 0x10) {
            func_8006C9BC(0x96);
        }
        func_8006C9A0(0xFF, 0xFF, 0xFF);
    } else if (flags & 4) {
        if (flags & 0x10) {
            func_8006C9BC(0x96);
        }
        func_8006C9A0(0x80, 0x80, 0x80);
    } else {
        if (flags & 0x10) {
            func_8006C9BC(0x64);
        }
        func_8006C9A0(0x32, 0x32, 0x96);
    }
}

