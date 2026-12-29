#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern TimedEvent timedEvents[4];
extern u16 timedEventNext;

/* Queues a timed event in the 4-entry ring. Ignores the event if that id is already queued; otherwise the
 * oldest slot is overwritten. The timer depends on the id: 2 lasts 10 frames, 0x2D lasts 200, others 7. */
void queueTimedEvent(s16 eventId, s16 eventVal) {
    u16 i;

    for (i = 0; i < 4; i++) {
        if (timedEvents[i].id == eventId) {
            return;
        }
    }
    timedEvents[timedEventNext].id = eventId;
    timedEvents[timedEventNext].val = eventVal;
    switch (eventId) {
    case 2:
        timedEvents[timedEventNext].timer = 10;
        break;
    case 0x2D:
        timedEvents[timedEventNext].timer = 200;
        break;
    default:
        timedEvents[timedEventNext].timer = 7;
        break;
    }
    timedEventNext = timedEventNext + 1;
    if (timedEventNext >= 4) {
        timedEventNext = 0;
    }
}
