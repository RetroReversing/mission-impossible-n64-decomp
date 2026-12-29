#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void freeTaskTable(void *);
int getTaskSlotCount(char *);
void freeTaskSlot(s32);
extern s8 taskSlots;

/* Frees every task slot in the table, then finishes the table with freeTaskTable. */ void freeAllTaskSlots(void) {
    s32 slot;
    char *table;

    slot = 0;
    table = &taskSlots;
    while (slot < getTaskSlotCount(table)) {
        slot++;
        freeTaskSlot(slot);
    }
    freeTaskTable(table);
}

