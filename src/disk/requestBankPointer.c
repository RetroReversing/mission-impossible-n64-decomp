#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 requestBank();
extern s32 *bankCache;

/* Makes the requested bank resident and returns its loaded data pointer, or 0 if no cache slot could be found. */ s32 requestBankPointer(void) {
    s32 slot;
    s32 var_v0;
    s32 bank;

    slot = requestBank() & 0xFFFF;
    if (slot != 0xFFFF) {
        bank = ((s32 *)(slot * 0x10 + bankCache[2]))[2];
    } else {
        bank = 0;
    }
    return bank;
}

