#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Initializes a task record: sets its id and clears its state, then points it at the descriptor at descBase + descOffset and sets its data pointer if the descriptor has one. */ void taskInit(void *taskRec, s32 taskId, s32 descBase, s32 descOffset, s32 arg4, s32 arg5) {
    u8 *task = (u8 *)taskRec;
    u8 *desc;

    desc = (u8 *)(descBase + descOffset);
    *(s32 *)(task + 0) = taskId;
    *(s32 *)(task + 4) = 0;
    *(u16 *)(task + 0xA4) = 0xFFFF;
    *(s16 *)(task + 0xA6) = 0;
    *(s32 *)(task + 0xA8) = 0;
    *(void **)(task + 0xAC) = taskRec;
    *(s16 *)(task + 0xB0) = 0;
    *(s16 *)(task + 0xB2) = 0;
    *(s8 *)(task + 0xB4) = 0;
    *(u8 **)(task + 0xB8) = desc;
    if (*(u16 *)(desc + 0xE) != 0) {
        *(u8 **)(task + 0xBC) = desc + 0x10;
    } else {
        *(void **)(task + 0xBC) = 0;
    }
    *(s32 *)(task + 0xC0) = arg4;
    *(s32 *)(task + 0xC4) = arg5;
    *(s32 *)(task + 0xC8) = 0;
}

