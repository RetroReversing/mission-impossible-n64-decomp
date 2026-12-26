#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
u16 func_8000E2E0(void);
void func_8000D014(s32, s32, s32);
void func_8000E1D4(void);

s32 func_800508B8(s32 arg0) {
    u16 temp_v1;

    func_8000E1D4();
    temp_v1 = func_8000E2E0();
    if (arg0 & 0xFF) {
        if (temp_v1 & 0x200) {
            func_8000D014(0x53, 0, 0);
            return -1;
        }
        if (temp_v1 & 0x100) {
            func_8000D014(0x53, 0, 0);
            return 1;
        }
        return 0;
    }
    if (temp_v1 & 0x400) {
        func_8000D014(0x53, 0, 0);
        return 1;
    }
    if (temp_v1 & 0x800) {
        func_8000D014(0x53, 0, 0);
        return -1;
    }
    return 0;
}
