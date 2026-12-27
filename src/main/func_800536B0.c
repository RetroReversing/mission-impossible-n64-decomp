#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_800025F0(void *, s32);
extern u8 D_800899C8;

void func_800536B0(void *arg0, s16 arg1, s8 arg2) {
    f32 f;
    u16 k;

    if (!(func_800025F0(*(void **)((s8 *)arg0 + 0xBC8), 1) & 0xFF)) {
        f = (f32) D_800899C8 + 1.0f;
        *(s32 *)((s8 *)arg0 + 0x68) = 0;
        *(s16 *)((s8 *)arg0 + 0x6C) = arg1;
        *(s32 *)((s8 *)arg0 + 0x78) = 0;
        *(s32 *)((s8 *)arg0 + 0x74) = 0;
        *(s16 *)((s8 *)arg0 + 0x7C) = 0;
        *(s16 *)((s8 *)arg0 + 0x7E) = 0;
        *(s8 *)((s8 *)arg0 + 0x6E) = 0;
        *(s8 *)((s8 *)arg0 + 0x6F) = arg2;
        *(s16 *)((s8 *)arg0 + 0x80) = 0;
        *(s16 *)((s8 *)arg0 + 0x82) = 0;
        *(s16 *)((s8 *)arg0 + 0x84) = 0;
        *(s16 *)((s8 *)arg0 + 0x62) = 0;
        *(s16 *)((s8 *)arg0 + 0x64) = 0;
        k = 0xFFFF;
        *(u16 *)((s8 *)arg0 + 0x8C) = k;
        *(u16 *)((s8 *)arg0 + 0xAC) = k;
        *(f32 *)((s8 *)arg0 + 0x70) = f;
    }
}

