#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Sets or clears flagBit in the flags byte at +0xB4 of a task. */ void taskSetFlag(void *task, s32 flagBit, s32 set) {
    s32 mask;
    s32 flags;

    mask = ~flagBit;
    if (set != 0) {
        flags = *(u8 *)((u8 *)task + 0xB4) | flagBit;
    } else {
        flags = *(u8 *)((u8 *)task + 0xB4) & mask;
    }
    *(u8 *)((u8 *)task + 0xB4) = flags;
}
