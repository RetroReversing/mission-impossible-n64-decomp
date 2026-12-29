#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } Str4;
typedef struct { u8 pad[0x12]; Str4 id; u8 p2[6]; u32 crc; } Save;
extern Str4 saveGameId;
extern u64 osClockRate;
extern u64 osGetTime(void);
extern u64 func_80083BD0(u64 n, u64 d);
extern void memset(void *p, s32 c, s32 n);
extern u32 saveCrc(void *p, s32 n);
extern void waitPadSync(void);
extern void *getEepromMq(void);
extern s32 eepromWriteBlocks(void *a, u8 b, void *c, s32 d);
extern void signalPadSync(void);
extern void handleEepromResult(s32 a);

static inline void wait(s32 us) {
 u64 start = func_80083BD0(osGetTime() * 1000000ULL, osClockRate);
 while (start + us > func_80083BD0(osGetTime() * 1000000ULL, osClockRate)) {}
}

/* Writes a save header ("IMF" id and CRC) to EEPROM block slot * 4, waits 15 ms, then reports the result. */
s32 writeSaveSlot(s16 slot) {
    Save saveBlock;
    s32 result;
    s32 delayUs;

    memset(&saveBlock, 0, 0x20);
    __builtin_memcpy(&saveBlock.id, "IMF", 4);
    saveBlock.crc = saveCrc(&saveBlock, 0x20);
    waitPadSync();
    result = eepromWriteBlocks(getEepromMq(), slot * 4, &saveBlock, 0x20);
    signalPadSync();
    delayUs = 15000; wait(delayUs);
    handleEepromResult(result);
    return result;
}
