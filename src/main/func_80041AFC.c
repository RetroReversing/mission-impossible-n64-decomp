#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; s16 val; u8 pad[12]; } Slot_800A8E94;
typedef struct { s32 w[4]; } Row16;
extern u16 D_80089412;
extern u16 D_8008941A;
extern u16 D_80093F10;
extern u16 D_80089410;
extern Slot_800A8E94 D_800A8E94[];
extern u8 D_800A8E90[];
void func_80043568(s32);
void func_800420F0(void);
void func_80076894(void *, void *, s32);
void func_80041AFC(u16 arg0) {
    u16 i;
    u16 s1;
    for (i = 0; i < D_80089412; i++) {
        if (D_800A8E94[i].id == arg0) break;
    }
    if (i < D_80089412) if (i != 0) {
        if (D_8008941A == i) func_80043568(0);
        if (D_80093F10 == i) D_80093F10 = 0;
        else if (D_80093F10 > i) D_80093F10--;
        if (D_80089410 == i) D_80089410 = 0;
        else if (D_80089410 > i) D_80089410--;
        s1 = D_800A8E94[D_8008941A].id;
        D_80089412--;
        if (i != D_80089412) {
            func_80076894(&D_800A8E90[i * 16], &D_800A8E90[i * 16 + 16], (D_80089412 - i) * 16);
        }
        func_800420F0();
        for (i = 0; i < D_80089412; i++) {
            if (D_800A8E94[i].id == s1) { D_8008941A = i; break; }
        }
    }
}

