#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getSpot(void *, s32);
s32 rectListEntry(void *, s32);
s16 addCollisionSlots(s32, s16, s16, s16, s16, s16, s16);
s16 scriptStackTop(s32, s32);
extern void *spotList;

/* Script command: adds collision slots for a spot from the script stack. Kinds 5, 6 and 0xD take
   a rectangle entry from the rect list, other kinds take a point from the spot list. The scene
   argument is not used here. */
s16 scriptAddCollisionSlots(void *scene, s32 script) {
    switch (scriptStackTop(script, 7)) {
    case 5:
    case 6:
    case 0xD:
        return addCollisionSlots(rectListEntry(spotList, scriptStackTop(script, 2) & 0xFFFF), scriptStackTop(script, 3), scriptStackTop(script, 4), scriptStackTop(script, 5), scriptStackTop(script, 6), scriptStackTop(script, 7), scriptStackTop(script, 8));
    default:
        return addCollisionSlots(getSpot(spotList, scriptStackTop(script, 2) & 0xFFFF), scriptStackTop(script, 3), scriptStackTop(script, 4), scriptStackTop(script, 5), scriptStackTop(script, 6), scriptStackTop(script, 7), scriptStackTop(script, 8));
    }
}

