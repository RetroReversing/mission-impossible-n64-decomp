#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void *func_8006BE40(void);
void osContGetReadData(void *);
s32 osContStartReadData(s32);
void osCreateMesgQueue(void *, s32, s32);
s32 osRecvMesg(void *, void *, s32);
void osScAddClient(void *, void *, s32);
s32 osSendMesg(void *, s32, s32);
extern u8 D_8008E722;
extern s32 D_800A2B30;
extern s32 D_800A2B50;
extern s32 D_800A2B68;
extern s32 D_800A2B80;

void func_8006E730(void) {
    u8 sp10[0x18];
    s32 sp28[2];
    u8 sp30[0x8];

    sp28[1] = 0;
    osCreateMesgQueue(sp10, (s32) &sp28[0], 1);
    osScAddClient(func_8006BE40(), &D_800A2B50, (s32) sp10);
    for (;;) {
        osRecvMesg(sp10, &sp28[1], 1);
        if (D_8008E722 != 0) {
            osRecvMesg(&D_800A2B80, sp30, 1);
        }
        osContStartReadData((s32) &D_800A2B30);
        osRecvMesg(&D_800A2B30, &sp28[1], 1);
        osContGetReadData(&D_800A2B68);
        if (D_8008E722 != 0) {
            osSendMesg(&D_800A2B80, 0, 0);
        }
    }
}

