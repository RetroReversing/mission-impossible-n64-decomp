#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000EA2C(u8 *arg0, s32 arg1) {
    s32 var_t0;
    s32 lit_1;
    u8 *var_a3;
    u8 *var_a2;

    var_a3 = *(u8 **)(arg0 + 8);
    var_t0 = 0;
    if (*(u16 *)arg0 != 0) {
        lit_1 = 1;
        do { do { do { do { var_a2 = var_a3 + 3; } while (0); } while (0); } while (0); } while (0);
        do {
            if (*(s32 *)(var_a2 + 5) == 0) {
                var_t0 += 1;
            } else if (*(u16 *)var_a3 != arg1) {
                var_t0 += 1;
            } else {
                *(s8 *)var_a2 = lit_1;
                break;
            }
            do { do { var_a2 += 0x10; } while (0); } while (0);
            var_a3 += 0x10;
        } while ((u16)var_t0 < *(u16 *)arg0);
    }
}

