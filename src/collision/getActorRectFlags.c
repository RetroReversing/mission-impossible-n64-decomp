#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
int rectListCount(char *);
s32 rectListEntry(void *, s32);
s32 getPlayer();
s32 pointInRect(s16, s16, s32);
extern s8 *rectListPtr;
extern u16 activeRectFlagsWord;

/* Returns the OR of the flags of every rect in rectListPtr that contains the actor's x/z position. The player uses the flags collected by collectActiveRects instead. */ u16 getActorRectFlags(void *actor) {
    s16 i;
    s32 rect;
    u16 flags;

    if (actor == (void *) getPlayer()) {
        return activeRectFlagsWord;
    }
    flags = 0;
    i = 0;
    while ((s16) rectListCount(rectListPtr) > (s16) i) {
        rect = rectListEntry(rectListPtr, (u16) i);
        if (pointInRect(*(f32 *)((u8 *)actor + 0x18), *(f32 *)((u8 *)actor + 0x20), rect) & 0xFF) {
            flags |= *(u16 *)rect;
        }
        i++;
    }
    return flags;
}

