#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
u8 *func_80071CC4(void *track, u8 *readPos) {
    s8 *t;
    s32 depth;
    s8 *temp;

    t = (s8 *) track;
    depth = *(u8 *)(t + 0xD3);
    temp = t + depth;
    *(u8 *)(temp + 0x118) = *readPos;
    readPos++;
    *(u8 **)(t + 0xD8 + depth * 4) = readPos;
    *(s32 *)(t + 0xE8 + depth * 4) = *(s32 *)(t + 0x34);
    *(s32 *)(t + 0xF8 + depth * 4) = *(s32 *)(t + 0x30);
    *(u8 *)(t + 0x11C + depth) = *(u8 *)(t + 0xB4);
    *(u8 *)(t + 0x120 + depth) = (u8) (u32) *(f32 *)(t + 0x6C);
    *(u16 *)(t + 0x108 + depth * 2) = *(u16 *)(t + 0x9A);
    *(u16 *)(t + 0x110 + depth * 2) = *(u16 *)(t + 0x9C);
    *(u8 *)(t + 0xD3) = *(u8 *)(t + 0xD3) + 1;
    return readPos;
}

