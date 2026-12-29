#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 *menuEntries;

/* Returns the high nibble of menuEntries[index], sign-extended. */ s8 getMenuEntryFlags(s32 index) {
    return (s8) (menuEntries[index] & 0xF0);
}
