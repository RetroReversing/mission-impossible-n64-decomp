#include "common.h"

u8 getMenuSelIndex();
extern char menuItems[];

/* Returns 1 if the last selected menu item has type 0x27 (menu items are 0x14 bytes each), else 0. */
s32 isLastMenuItemSpecial(void) {
    return *(u16 *)(menuItems + ((getMenuSelIndex() & 0xFF) * 0x14)) == 0x27;
}
