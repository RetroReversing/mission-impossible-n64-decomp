#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s8 *menuEntries;
extern u8 menuMode;
/* Counts the menu entries that are enabled for the current menu mode. Entries are scanned until the -1 terminator. */ s8 countMenuEntriesForMode(void) {
    s8 *entry = menuEntries;
    s8 count = 0;
    s32 modeMask;

    switch (menuMode) {
    case 0: modeMask = 1; break;
    case 1: modeMask = 2; break;
    case 2: modeMask = 4; break;
    default: modeMask = 0; break;
    }
    if (modeMask & *entry) {
        count++;
    }
    while (1) {
        if (entry[1] == -1) {
            return count;
        }
        if (*entry++ == 0) {
            switch (menuMode) {
            case 0: modeMask = 1; break;
            case 1: modeMask = 2; break;
            case 2: modeMask = 4; break;
            default: modeMask = 0; break;
            }
            if (modeMask & *entry) {
                count++;
            }
            entry++;
        }
    }
}

