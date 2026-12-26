#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_80089412;
typedef struct { u16 f0; s16 f2; u8 pad[12]; } Slot800A8E94;
extern Slot800A8E94 D_800A8E94[];

s32 func_8004321C(u8 *arg0) {
    u16 i;
    u16 n;
    u8 key;

    n = D_80089412;
    i = 0;
    if (n == 0) {
        goto end;
    }
    key = arg0[0x13];
    do {
        if (D_800A8E94[i].f0 == key) {
            return 1;
        }
        i++;
    } while (i < n);
end:
    return 0;
}

