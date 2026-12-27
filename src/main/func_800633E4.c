#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void taskPoolFree(s32);
extern u8 *radarBlips;
extern u16 D_8009DCB0;

void func_800633E4(void) {
    s16 i;

    i = 0;
    if (D_8009DCB0 != 0) {
        do {
            if (*(s32 *)(radarBlips + ((s16)i * 12)) != 0) {
                taskPoolFree(*(s32 *)(radarBlips + ((s16)i * 12)));
                *(s32 *)(radarBlips + ((s16)i * 12)) = 0;
            }
            i++;
        } while (i < (s32)D_8009DCB0);
    }
}

