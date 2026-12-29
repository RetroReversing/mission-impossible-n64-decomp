#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void clearStageHeader(void *);
s32 allocTaskTable(void *, s32);
void listSet(void *, s32, s32);
int listCount(char *);
void clearStageState(void *);
s32 readSoolHeader(void *, s32);

/* Sets up a stage task: stores its resource handle and entry limit, reads the SOOL header
 * into it, then sizes its entry list to the smaller of the limit and the header's count
 * (or the header's count when no limit is given) and clears every entry. */
void initStageTask(u8 *task, s32 handle, s32 maxEntries)
{
    s32 requested;
    s32 i;
    s32 count;
    u16 headerCount;

    *(s32 *)(task + 0) = handle;
    *(s32 *)(task + 4) = maxEntries;
    clearStageHeader(task + 0x24);
    clearStageState(task + 8);
    readSoolHeader(task + 8, *(s32 *)(task + 0));
    requested = *(s32 *)(task + 4);
    if (requested == 0) {
        *(s32 *)(task + 4) = *(u16 *)(task + 0x10);
    } else {
        count = requested;
        headerCount = *(u16 *)(task + 0x10);
        if ((s32)headerCount < count) {
            count = (s32)headerCount;
        }
        *(s32 *)(task + 4) = count;
    }
    allocTaskTable(task + 0x24, *(s32 *)(task + 4));
    i = 0;
    while (i < listCount(task + 0x24)) {
        listSet(task + 0x24, i, 0);
        i += 1;
    }
}
