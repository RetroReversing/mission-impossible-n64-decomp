#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    s16 blipId;
    s16 f2;
    s16 f4;
} Entry;

void freeRadarBlip(s16 slot);

/* Frees the radar blip of each entry in a zero-terminated list. */
void hideMenuBlips(Entry *blips) {
    s16 index;

    index = 0;
    if (blips->blipId != 0) {
        do {
            freeRadarBlip(blips[index].blipId);
            index = index + 1;
        } while (blips[index].blipId != 0);
    }
}
