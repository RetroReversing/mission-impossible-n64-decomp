#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Turns the file offsets in a loaded spot list bank into pointers: fields at +4, +0xC and +0x14, then each entry of the table at +0x1C (count at +0x18). */ void relocateSpotList(u8 *bank) {
    u8 __repair_frame[8];
    u32 index;
    u32 *entry;

    *(u32 *)(bank + 0x4) = *(u32 *)(bank + 0x4) + (u32)bank;
    *(u32 *)(bank + 0xC) = *(u32 *)(bank + 0xC) + (u32)bank;
    *(u32 *)(bank + 0x14) = *(u32 *)(bank + 0x14) + (u32)bank;
    entry = (u32 *)(bank + 0x1C);
    index = 0;
    if (*(u32 *)(bank + 0x18) != 0) {
        do {
            *entry = *entry + (u32)bank;
            index += 2;
            index--;
            entry++;
        } while (index < *(u32 *)(bank + 0x18));
    }
}

