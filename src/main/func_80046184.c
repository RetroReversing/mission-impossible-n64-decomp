#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80045C2C(s32, void *);
void func_80082DC0(void *, s32, s32);
extern u8 D_80095FE0;
extern char D_80095F60[];
extern s32 D_80095FE8[];

void func_80046184(void) {
    u16 i;
    s32 idx;

    func_80082DC0(D_80095FE8, -1, 0x10);
    i = 0;
    if (D_80095FE0 != 0) {
        do {
            idx = i;
            if (func_80045C2C(idx, D_80095F60 + (idx << 5)) == 0) {
                i++;
                D_80095FE8[idx] = idx;
            } else {
                i++;
            }
        } while (i < 4);
    }
}

