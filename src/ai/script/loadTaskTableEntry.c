#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Copies the table entry selected by the task's index (offset 0xA4) into its result field (offset 0xB0). */ void loadTaskTableEntry(u8 *task) {
    *(u16 *)(task + 0xB0) = *(u16 *)((*(u16 *)(task + 0xA4) * 2) + *(s32 *)(task + 0xBC));
}

