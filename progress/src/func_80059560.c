s32 getSpot(void *, s32);
s32 rectListEntry(void *, s32);
s16 addCollisionSlots(s32, s16, s16, s16, s16, s16, s16);
s16 scriptStackTop(s32, s32);
extern void *spotList;

s16 func_80059560(void *arg0, s32 arg1) {
    switch (scriptStackTop(arg1, 7)) {
    case 5:
    case 6:
    case 0xD:
        return addCollisionSlots(rectListEntry(spotList, scriptStackTop(arg1, 2) & 0xFFFF), scriptStackTop(arg1, 3), scriptStackTop(arg1, 4), scriptStackTop(arg1, 5), scriptStackTop(arg1, 6), scriptStackTop(arg1, 7), scriptStackTop(arg1, 8));
    default:
        return addCollisionSlots(getSpot(spotList, scriptStackTop(arg1, 2) & 0xFFFF), scriptStackTop(arg1, 3), scriptStackTop(arg1, 4), scriptStackTop(arg1, 5), scriptStackTop(arg1, 6), scriptStackTop(arg1, 7), scriptStackTop(arg1, 8));
    }
}
