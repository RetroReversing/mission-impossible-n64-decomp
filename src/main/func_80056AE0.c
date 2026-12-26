#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
int func_80046700(char *);
s32 func_80046748(void *, s32);
s32 func_8003D330();
s32 func_800467E0(s16, s16, s32);
extern s8 *D_8008AF40;
extern u16 D_800A91B4;

u16 func_80056AE0(void *arg0) {
    s16 i;
    s32 p;
    u16 ret;

    if (arg0 == (void *) func_8003D330()) {
        return D_800A91B4;
    }
    ret = 0;
    i = 0;
    while ((s16) func_80046700(D_8008AF40) > (s16) i) {
        p = func_80046748(D_8008AF40, (u16) i);
        if (func_800467E0(*(f32 *)((u8 *)arg0 + 0x18), *(f32 *)((u8 *)arg0 + 0x20), p) & 0xFF) {
            ret |= *(u16 *)p;
        }
        i++;
    }
    return ret;
}

