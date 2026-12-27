#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void taskPoolFree(s32);
extern s32 D_8008E6E4;
extern s32 D_8008E6EC;
extern s32 D_800A1F24[];
extern s32 D_800A1F44;
extern s32 D_800A1F48;

void func_8006C788(void) {
    if (D_8008E6E4 != 0) {
        taskPoolFree(D_8008E6E4);
    }
    if (D_800A1F44 != 0) {
        taskPoolFree(D_800A1F44);
    }
    if (D_800A1F48 != 0) {
        taskPoolFree(D_800A1F48);
    }
    if (D_800A1F24[0] != 0) {
        taskPoolFree(D_800A1F24[0]);
    }
    if (D_8008E6EC != 0) {
        taskPoolFree(D_8008E6EC);
    }
    D_8008E6E4 = 0;
    D_8008E6EC = 0;
    D_800A1F44 = 0;
    D_800A1F48 = 0;
    D_800A1F24[0] = 0;
}
