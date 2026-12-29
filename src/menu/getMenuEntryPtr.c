#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns a pointer arg0 + 1 bytes past the start of the menu entry list. */
extern s8 *menuEntries;

s8 *getMenuEntryPtr(s32 arg0) {
    return menuEntries + arg0 + 1;
}

