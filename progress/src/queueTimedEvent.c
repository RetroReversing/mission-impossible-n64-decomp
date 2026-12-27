typedef struct Slot {
    s16 id;
    s16 val;
    s16 timer;
} Slot;

extern Slot timedEvents[4];
extern u16 timedEventNext;

void queueTimedEvent(s16 arg0, s16 arg1) {
    u16 i;
    u16 idx;
    s16 t;

    for (i = 0; i < 4; i++) {
        if (timedEvents[i].id == arg0) {
            return;
        }
    }
    timedEvents[timedEventNext].id = arg0;
    timedEvents[timedEventNext].val = arg1;
    switch (arg0) {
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
