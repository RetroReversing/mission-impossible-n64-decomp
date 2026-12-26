#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8006F568(s32, u16);
extern u8 D_800939C1;
extern u8 D_800939C2;

static inline void set_pair(u8 arg0, u8 arg1) {
    u16 v;
    v = arg0;
    D_800939C1 = v;
    if (v != 0) {
        v = ((v & 7) << 0xC) | 0xFFF;
    }
    func_8006F568(1, v);
    v = arg1;
    D_800939C2 = v;
    if (v != 0) {
        v = ((v & 7) << 0xB) | 0x7FF;
    }
    func_8006F568(2, v);
}

void func_8000DEE0(s8 arg0) {
    if (arg0 == 1 && D_800939C1 < 7) {
        D_800939C1 = (D_800939C1 + arg0) & 7;
        set_pair(D_800939C1, D_800939C2);
    }
    if (arg0 == -1 && D_800939C1 != 0) {
        D_800939C1 = (D_800939C1 + arg0) & 7;
        set_pair(D_800939C1, D_800939C2);
    }
}

