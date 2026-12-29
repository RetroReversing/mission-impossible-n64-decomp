#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 menuEntriesEmpty(void);
extern u8 menuMode;
extern s8 *menuEntries;
static inline s32 sel(void) { s32 mask; switch (menuMode) {
        case 0: mask = 1; break;
        case 1: mask = 2; break;
        case 2: mask = 4; break;
        default: mask = 0; break;
    }
 return mask; }

/* Walks the menu entry list (ended by -1) against the current selection mask. Returns 1 if every entry passes, 0 if some passing entry has the 0x10 flag, -1 otherwise. */
s32 checkMenuEntries(void) {
    s8 *entry;
    u8 found = 0;
    u8 all = 1;
    u8 flags;
    if (menuEntriesEmpty() & 0xFF) { return 1; }
    entry = menuEntries;
    flags = *entry;
    if (sel() & (s8) flags) {
        if (!(flags & 0x20)) {
            if (flags & 0x10) { found = 1; } else { all = 0; }
        }
    }
    for (entry++;; entry++) {
        if (entry[1] == -1) { if (found) { return 0; } return all ? 1 : -1; }
        if (entry[0] == 0) {
            flags = entry[1];
            if (sel() & (s8) flags) {
                if (!(flags & 0x20)) {
                    if (flags & 0x10) { found = 1; }
                    all = 0;
                }
            }
        }
        }
}
