#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; s16 val; u8 pad[12]; } Slot_800A8E94;
extern u16 D_80089412;
extern u16 D_8008941A;
extern Slot_800A8E94 D_800A8E94[];
void func_80041AFC(s32);
void func_80041CB8(u16 arg0, s32 arg1) {
    u16 i;
    u16 s1;
    for (i = 0; i < D_80089412; i++) {
        if (D_800A8E94[i].id == arg0) break;
    }
    if (i < D_80089412) if (i != 0) {
        D_800A8E94[i].val += arg1;
        if (D_800A8E94[i].val >= 100) D_800A8E94[i].val = 99;
        else if (D_800A8E94[i].val < 0) D_800A8E94[i].val = 0;
        if (D_800A8E94[i].val == 0) {
            s1 = D_800A8E94[D_8008941A].id;
            func_80041AFC(arg0);
            for (i = 0; i < D_80089412; i++) {
                if (D_800A8E94[i].id == s1) { D_8008941A = i; break; }
            }
        }
    }
}

