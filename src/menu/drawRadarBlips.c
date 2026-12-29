#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 id; s16 x; s16 z; } RadarBlip;
extern RadarBlip radarBlipTable[];

void setBlipPos(s32, s32, s32);
s32 radarLoadBlip(s32);
s32 drawBlip(s32, s32, s32);

/* Draws the radar blips listed in radarBlipTable (ends at the first entry with id 0). Each blip is loaded, placed at its x and z, and drawn with full alpha. */
void drawRadarBlips(s32 arg0) {
    s32 count;
    s32 i;

    count = 0;
    if (radarBlipTable[0].id != 0) {
        i = 0;
        do {
            i = count & 0xFF;
            count += 1;
            radarLoadBlip(radarBlipTable[i].id);
            setBlipPos(radarBlipTable[i].id, radarBlipTable[i].x, radarBlipTable[i].z);
            drawBlip(arg0, radarBlipTable[i].id, 0xFF);
        } while (radarBlipTable[count & 0xFF].id != 0);
    }
}

