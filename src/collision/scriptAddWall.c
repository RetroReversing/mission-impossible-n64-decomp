#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 rectListEntry(void *, s32);
s16 addWallPair(s32, s16, s16, s16, s32, s32);
s32 scriptStackTop(s32, s32);
extern void *spotList;

/* Script command: adds a wall between two spots. Stack top-2 is the spot index, and top-3 to top-7 are the group id,
 * the two attributes, the third attribute and the solid flag. Returns the wall's slot index, or -1 when full. */
s16 scriptAddWall(s32 arg0, s32 arg1) {
    s32 spotEntry;
    s32 groupId;
    s32 attr1;
    s32 attr2;
    s32 attr3;

    spotEntry = rectListEntry(spotList, scriptStackTop(arg1, 2) & 0xFFFF);
    groupId = (s16) scriptStackTop(arg1, 3);
    attr1 = (s16) scriptStackTop(arg1, 4);
    attr2 = (s16) scriptStackTop(arg1, 5);
    attr3 = (s16) scriptStackTop(arg1, 6);
    return addWallPair(spotEntry, groupId, attr1, attr2, attr3, (s16) scriptStackTop(arg1, 7));
}
