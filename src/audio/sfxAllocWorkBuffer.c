#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getBankInfo(void *, u32); /* matched callee */
int getBankEntryCount(char *); /* matched callee */
s32 taskAlloc(u32);                             /* extern */
extern s8 *sfxBank;
extern s32 sfxWorkBuffer;

/* Sizes the sound work buffer: the largest bank entry, plus the two special entries 5 and 6
 * (entry 5 gets 0x20 bytes of padding), then allocates it into sfxWorkBuffer. */
void sfxAllocWorkBuffer(void) {
    s32 temp_s0_3;
    s32 entryIdx;
    u32 size;
    u32 maxSize;

    maxSize = 0;
    entryIdx = 0;
loop_1:
    size = entryIdx & 0xFFFF;
    if (size < getBankEntryCount(sfxBank)) {
        size = *(s32 *)getBankInfo(sfxBank, size);
        if (maxSize < size) {
            maxSize = size;
        }
        entryIdx += 1;
        goto loop_1;
    }
    temp_s0_3 = *(s32 *)getBankInfo(sfxBank, 5U);
    temp_s0_3 += 0x20;
    size = temp_s0_3;
    size += *(s32 *)getBankInfo(sfxBank, 6U);
    if (maxSize < size) {
        maxSize = size;
    }
    sfxWorkBuffer = taskAlloc(maxSize);
}

