#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 menuMode;
extern s32 menuEntries;
void showTimedMessage(void *, s32);

/* Sets the low nibble of a menu entry from value. The entry's low bits are a per-mode mask, so a value with high bits set is shown only when the current menuMode is enabled. */ void menuSetEntryBits(s32 index, s32 value) {
    u8 bits;
    s32 modeMask;
    u8 *entry;

    bits = value;
    entry = (u8 *)(menuEntries + index);

    if (value & 0xF0) {
        *entry &= 0xF;
        switch (menuMode) {
        case 0:
            modeMask = 1;
            break;
        case 1:
            modeMask = 2;
            break;
        case 2:
            modeMask = 4;
            break;
        default:
            modeMask = 0;
            break;
        }
        if (modeMask & (s8) *entry) {
            if (!(bits & 0x40)) {
                showTimedMessage(entry + 1, bits & 0xFF);
            }
        } else {
            bits -= 0x40;
        }
    } else {
        *entry &= 0xF0;
    }
    *entry |= bits;
}
