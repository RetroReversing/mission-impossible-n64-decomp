#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
u8 func_80055234(void);
extern u8 D_800862B1;
extern u8 D_800862B2;
extern u8 D_800862B3;

void func_80027324(void) {
    s32 temp_v1;
    u8 var_v0;

    temp_v1 = func_80055234() & 0xFF;
    switch (temp_v1) {
        case 0:
            var_v0 = 0xFF;
            D_800862B2 = var_v0;
            D_800862B1 = var_v0;
            D_800862B3 = var_v0;
            break;
        case 1:
            var_v0 = 0xE6;
            D_800862B2 = var_v0;
            D_800862B1 = var_v0;
            D_800862B3 = var_v0;
            break;
        case 2:
            var_v0 = 0xCD;
            D_800862B2 = var_v0;
            D_800862B1 = var_v0;
            D_800862B3 = var_v0;
            break;
    }
    return;
}

