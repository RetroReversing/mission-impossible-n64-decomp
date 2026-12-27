#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void * func_8006BE40(void);
s32 osRecvMesg(void *, void *, s32);
void osScAddClient(void *, void *, s32);
extern void (*D_800A1E40)();
extern s8 D_800A1E44;
extern volatile u8 D_800A1F39[];
extern u8 D_800A1F3A;
extern volatile s32 D_800A1F3C;
extern s32 D_800A2700;
extern s32 D_800A2710;
void func_8006C86C(void) {
    s16 *sp10 = NULL;
    osScAddClient(func_8006BE40(), &D_800A2700, (s32) &D_800A2710);
    for (;;) {
        osRecvMesg(&D_800A2710, &sp10, 1);
        switch (*sp10) {
        case 1:
            D_800A1F3C++;
            break;
        case 0x64:
            D_800A1F39[0] = 0;
            break;
        case 0x65:
            D_800A1F3A = 0;
            break;
        case 4:
            D_800A1E44 = 1;
            if (D_800A1E40 != NULL) {
                D_800A1E40();
            }
            break;
        }
    }
}

