#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 a; u8 flags; u8 pad[0x11]; } Sub;
typedef struct { u16 a; u8 flags; u8 pad[0xD]; Sub *subs; } Ent;
typedef struct { u8 pad[4]; u8 a[3]; u8 b[3]; } Save;
extern Ent menuItems[];
Save *getCurrentSlot(void);
u8 getMenuMode(void);
void saveCurrentSlot(void);

/* Returns the index of the first entry that is not flagged as open (or is open but
 * allowed to be shown), walking until a null entry. */
static inline s16 findOpen(Sub *entries) {
    s16 i;
    if (entries == 0) { return 0; }
    for (i = 0; entries[i].a != 0; i++) {
        if (!(entries[i].flags & 1)) {
            if (!(entries[i].flags & 0x80)) { return i; }
            entries[i].flags |= 1;
        }
    }
    return i;
}

/* Saves the current menu item and sub-item cursor for the active player, and the
 * top-level cursor when the active player is not 0. Returns 1 if anything changed. */
/* Saves the menu cursor (first open item and sub-item) for the active player, and the top-level cursor when the active player is not 0; runs the menu hook and returns 1 if anything changed. */ u8 saveMenuCursor(void) {
    Save *save;
    s16 itemIdx;
    s16 subIdx;
    u8 changed;

    save = getCurrentSlot();
    changed = 0;
    itemIdx = findOpen((Sub *)menuItems);
    subIdx = findOpen(menuItems[itemIdx].subs);
    if (save->a[getMenuMode()] != itemIdx || save->b[getMenuMode()] != subIdx) {
        changed = 1;
        save->a[getMenuMode()] = itemIdx;
        save->b[getMenuMode()] = subIdx;
    }
    if (getMenuMode() != 0) {
        if (save->a[0] < itemIdx || (itemIdx == save->a[0] && save->b[0] < subIdx)) {
            changed = 1;
            save->a[0] = itemIdx;
            save->b[0] = subIdx;
        }
    }
    if (changed) {
        saveCurrentSlot();
    }
    return changed;
}
