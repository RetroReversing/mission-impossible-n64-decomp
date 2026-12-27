#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80054FE8(void *);
s32 func_8000C090(void *);
void func_80028934(void *);
void func_80054268(void *, void *);
extern s32 pathCellFlagGrid;

void objSetPosition(void *arg0, void *arg1) {
    u8 *temp_v1;
    u8 st;
    void *temp_a0;

    if (*(u8 *)((s8 *)arg0 + 0x12) == 0) {
        temp_v1 = (u8 *)(pathCellFlagGrid + (func_8000C090((s8 *)arg0 + 0x18) & 0xFFFF));
        *temp_v1 &= 0xFB;
        func_80054268(*(void **)((s8 *)arg0 + 4), arg1);
        *(f32 *)((s8 *)arg0 + 0x18) = *(f32 *)arg1;
        *(f32 *)((s8 *)arg0 + 0x1C) = *(f32 *)((s8 *)arg1 + 4);
        *(f32 *)((s8 *)arg0 + 0x20) = *(f32 *)((s8 *)arg1 + 8);
        return;
    }
    *(f32 *)((s8 *)arg0 + 0x18) = *(f32 *)arg1;
    *(f32 *)((s8 *)arg0 + 0x1C) = *(f32 *)((s8 *)arg1 + 4);
    *(f32 *)((s8 *)arg0 + 0x20) = *(f32 *)((s8 *)arg1 + 8);
    st = *(u8 *)((s8 *)arg0 + 0x12);
    if (st == 1) {
        func_80028934(*(void **)((s8 *)arg0 + 4));
        temp_a0 = *(void **)((s8 *)(*(void **)((s8 *)arg0 + 4)) + 0xAC);
        if (temp_a0 != 0) {
            objSetPosition(temp_a0, arg1);
        }
    } else if (st == 2) {
        func_80054FE8(*(void **)((s8 *)arg0 + 4));
    }
}

