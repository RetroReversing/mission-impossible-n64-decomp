#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct MenuSlot {
    u16 id;
    u8 flags;
    u8 pad[13];
    struct MenuSlot *sub;
} MenuSlot;

extern MenuSlot menuItems[];

/* Clears the low three state bits of every menu entry, and of the submenu items under each entry. */
void clearMenuItemStates(void) {
    s16 i;
    s16 j;

    for (i = 0; menuItems[i].id != 0; i++) {
        menuItems[i].flags &= 0xF8;
        for (j = 0; menuItems[i].sub[j].id != 0; j++) {
            menuItems[i].sub[j].flags &= 0xF8;
        }
    }
}

