#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80082DC0(void *, s32, u32);
extern u8 *D_80093CD4;
extern u8 D_800A7BC6[];
extern u32 D_800A9664;
extern u8 D_800A9898;
extern u8 *D_800B9930;

void func_80033B60(void) {
    u16 i;
    u16 j;

    func_80082DC0(D_800B9930, 0, D_800A9664);
    for (i = 0; D_800A7BC6[i] != 0xFF; i++) {
        D_800B9930[D_800A7BC6[i]] = 1;
        for (j = 0; j < D_800A9664; j++) {
            if (D_80093CD4[D_800A7BC6[i] * D_800A9664 + j] & D_800A9898) {
                D_800B9930[j] = 1;
            }
        }
    }
}

