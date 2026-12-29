#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* One radar blip of a menu. An entry with id 0 ends the list. */
typedef struct {
    s16 id;
    s16 x;
    s16 y;
} MenuBlip;

void radarLoadBlip(s16);
void setBlipPos(s16, s16, s16);

/* Loads each blip in the list and places it on the radar at its position. */
void showMenuBlips(MenuBlip *blips) {
    s16 i;

    i = 0;
    if (blips[0].id != 0) {
        do {
            radarLoadBlip(blips[i].id);
            setBlipPos(blips[i].id, blips[i].x, blips[i].y);
            i++;
        } while (blips[i].id != 0);
    }
}
