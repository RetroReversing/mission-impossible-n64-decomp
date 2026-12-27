typedef struct {
    s16 a;
    s16 b;
    s16 c;
} Row;

extern Row timedEvents[];
extern s16 timedEventNext;

void func_80041740(void) {
    u16 i;

    for (i = 0; i < 4; i++) {
        timedEvents[i].a = -1;
    }
    timedEventNext = 0;
}
