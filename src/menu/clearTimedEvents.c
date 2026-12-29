#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
    s16 c;
} Row;

extern Row timedEvents[];
extern s16 timedEventNext;

/* Marks all four timed-event ring slots as empty (id -1) and resets the next-slot index to 0. */ void clearTimedEvents(void) {
    u16 slot;

    for (slot = 0; slot < 4; slot++) {
        timedEvents[slot].a = -1;
    }
    timedEventNext = 0;
}
