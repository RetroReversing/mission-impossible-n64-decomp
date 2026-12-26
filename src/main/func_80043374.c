#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_80089412;
extern s16 D_800A8E96[];
extern u16 D_800A8E9E[];

s32 func_80043374(void) {
    u16 i;
    u16 c;
    s32 flag;
    u8 r;

    u16 count;
    i = 0;
    if (D_80089412 != 0) {
        count = D_80089412;
        loop_1: {
            c = D_800A8E9E[i * 8];
            flag = (c == 0x29) || (c == 0x69) || (c == 0x79) || (c == 0x8D) || (c == 0xA3) || (c == 0xF) || (c == 0xB3) || (c == 0xA4);
            r = flag;
            if (r && D_800A8E96[i * 8] != 0) {
                return 1;
            }
            i++;
        } if (i < count) goto loop_1;
    }
    return 0;
}

