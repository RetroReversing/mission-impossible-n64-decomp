#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Rec { s32 m0; s32 m4; s16 m8; } Rec;
extern s32 D_80096000;
void func_80046C84(Rec *arg0) {
    s32 t;
    if (arg0->m8 != 3) {
        t = arg0->m0;
        if ((t & 0xFF000000) != 0x80000000) {
            arg0->m0 = (t & 0xFFFFFF) + D_80096000;
            arg0->m4 = (arg0->m4 & 0xFFFFFF) + D_80096000;
            func_80046C84((Rec *)arg0->m0);
            func_80046C84((Rec *)arg0->m4);
        }
    }
}

