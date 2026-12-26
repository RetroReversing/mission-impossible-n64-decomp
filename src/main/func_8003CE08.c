#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8003CA34(void);
void func_800536B0(s32, u16, s32);
void func_80053764(s32, u16, s32, s32);
extern s32 D_80093D5C;
extern u16 D_80093D8C;
extern s32 D_80093EF4;

static inline u8 hasFlag(s32 f) { if (D_80093EF4 & f) { return 1; } return 0; }

void func_8003CE08(u16 arg0, u8 arg1) {
    if (arg0 == 0xFFFF) {
        D_80093EF4 &= ~0x200000;
        return;
    }
    D_80093EF4 |= 0x200000;
    D_80093EF4 &= ~1;
    D_80093EF4 &= ~0x4000;
    D_80093EF4 &= ~0x40000;
    D_80093EF4 &= ~8;
    if (hasFlag(0x10)) {
        func_8003CA34();
    }
    D_80093D8C = arg0;
    if (arg1) {
        func_800536B0(D_80093D5C, arg0, 0);
    } else {
        func_80053764(D_80093D5C, arg0, 0, 0xA);
    }
}

