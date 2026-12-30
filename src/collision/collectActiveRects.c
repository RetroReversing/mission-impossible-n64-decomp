#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    s16 idx[16];
} IdList;

void getViewOrigin(f32 *, f32 *, f32 *);
s32 getPlayer(void);
s16 rectListCount(char *);
s32 rectListEntry(void *, u16);
s16 getPrevRectCount(void);
s32 pointInRect(s16, s16, void *);
extern s8 *rectListPtr;
extern u16 activeRectFlagsWord;

static inline u16 *getRect(u16 i) {
    return (u16 *) rectListEntry(rectListPtr, i);
}

/* Fills out with the indices of the rects in rectListPtr that contain the view origin or the player's position, and ORs their flags into activeRectFlagsWord. If none match, restores out and returns the previous count. */ u16 collectActiveRects(IdList *out) {
    IdList savedIds;
    f32 viewX;
    f32 viewY;
    f32 viewZ;
    f32 *player;
    u16 *entry;
    s16 i;
    s16 count;
    s16 prevCount;

    player = (f32 *) getPlayer();
    getViewOrigin(&viewX, &viewY, &viewZ);
    activeRectFlagsWord = 0;
    savedIds = *out;
    count = 0;
    prevCount = getPrevRectCount();
    for (i = 0; rectListCount(rectListPtr) > i; i++) {
        entry = getRect(i);
        if ((u8) pointInRect(viewX, viewZ, entry) || (u8) pointInRect(player[6], player[8], entry)) {
            out->idx[count] = i;
            count++;
            activeRectFlagsWord |= *entry;
        }
    }
    if (count == 0) {
        *out = savedIds;
        count = prevCount;
    }
    return count;
}

