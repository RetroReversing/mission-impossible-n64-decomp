#include "common.h"

extern u8 *menuEntries;

/* Returns the high nibble of menuEntries[index], sign-extended. */ s8 getMenuEntryFlags(s32 index) {
    return (s8) (menuEntries[index] & 0xF0);
}
