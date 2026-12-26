#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 * obj; u16 id; s16 val; s32 w; u16 hC; s16 hE; } Slot;
extern Slot D_800A8E90[];
extern u16 D_80089412;
extern u16 D_8008AE30[];
void func_800638FC(s16, s16, s16);
void func_800420F0(void);

void func_80041970(u16 arg0, s32 * arg1, s16 arg2, u16 arg3, u16 arg4) {
    u16 i;

    if (D_80089412 == 50) return;
    for (i = 0; i < D_80089412; i++) {
        if (D_800A8E90[i].id == arg0) break;
    }
    if (arg1 != NULL) arg1[0x14] = 0xFFFF;
    if (i < D_80089412) {
        D_800A8E90[i].val += arg2;
    } else {
        D_800A8E90[i].id = arg0;
        D_800A8E90[i].hE = (arg0 != 0xFFFF) ? D_8008AE30[arg0] : 0x48;
        D_800A8E90[i].obj = arg1;
        D_800A8E90[i].w = arg3;
        D_800A8E90[i].val = arg2;
        D_800A8E90[i].hC = arg4;
        D_80089412++;
        func_800638FC(D_800A8E90[i].hE, 0x2E, 0xB1);
    }
    if (D_800A8E90[i].val >= 100) D_800A8E90[i].val = 99;
    func_800420F0();
}

