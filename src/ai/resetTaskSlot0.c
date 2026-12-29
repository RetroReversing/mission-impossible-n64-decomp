#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char taskSlots[];
s32 getTaskEntry(void *table, s32 index);

/* Looks up entry 0 of the task slot table (taskSlots); called through a table. */
void resetTaskSlot0(void)
{
    getTaskEntry(taskSlots, 0);
}
