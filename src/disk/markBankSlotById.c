#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Finds the first entry in the slot table whose id matches and that is in use, and sets its flag byte to 1; entries with no data or another id are skipped. */ void markBankSlotById(u8 *table, s32 id) {
    s32 i;
    s32 flagOn;
    u8 *entry;
    u8 *flag;

    entry = *(u8 **)(table + 8);
    i = 0;
    if (*(u16 *)table != 0) {
        flagOn = 1;
        do { do { do { do { flag = entry + 3; } while (0); } while (0); } while (0); } while (0);
        do {
            if (*(s32 *)(flag + 5) == 0) {
                i += 1;
            } else if (*(u16 *)entry != id) {
                i += 1;
            } else {
                *(s8 *)flag = flagOn;
                break;
            }
            do { do { flag += 0x10; } while (0); } while (0);
            entry += 0x10;
        } while ((u16)i < *(u16 *)table);
    }
}

