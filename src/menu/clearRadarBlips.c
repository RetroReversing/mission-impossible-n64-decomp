#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; s16 c; } Rec3; extern Rec3 radarBlipTable[]; void freeRadarBlip(s16);
/* Frees every radar blip listed in radarBlipTable, which ends at an entry whose first field is 0. */ void clearRadarBlips(void) {
    u8 idx;
    for (idx = 0; radarBlipTable[idx].a != 0; idx++) freeRadarBlip(radarBlipTable[idx].a);
}

