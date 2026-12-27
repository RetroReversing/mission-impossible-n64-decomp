#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } Str4;
typedef struct { u8 pad[0x12]; Str4 id; u8 ver; u8 p2[5]; u32 crc; } Save;
typedef struct { s16 id; s16 y; } Item;
extern Str4 saveGameId;
extern Item saveMenuItems[];
extern u64 osClockRate;
extern u64 osGetTime(void);
extern u64 func_80083BD0(u64 n, u64 d);
extern u32 saveCrc(void *p, s32 n);
extern void func_8006E6C8(void);
extern void *getEepromMq(void);
extern s32 eepromReadBlocks(void *a, u8 b, void *c, s32 d);
extern void func_8006E6FC(void);
extern void handleEepromResult(s32 a);
extern s32 strCompare(void *, void *);
extern s32 eepromWriteBlocks(void *a, u8 b, void *c, s32 d);
extern s32 memCompare(void *, void *, u32);
extern s32 writeSaveSlot(s32 arg0);
extern void clearSaveSlot(s16);
extern void runSaveMenu(s32, s32, s32);

static inline void waitMs(s32 ms) {
    u64 start = func_80083BD0(osGetTime() * 1000000ULL, osClockRate);

    ms *= 1000;
    while (start + ms > func_80083BD0(osGetTime() * 1000000ULL, osClockRate)) {
    }
}

static inline u8 valid(Save *s) {
    if (saveCrc(s, 0x20) == s->crc) {
        return 1;
    }
    return 0;
}

/* Writes a save to EEPROM slot `slot`, reads it back and compares it. If the read fails or
   the copy does not match, shows the save-error menu and clears the slot. */
s32 func_80045958(s32 slot, Save *save) {
    Save readBack;
    s16 n;
    s32 result;

    n = 0;
    save->ver = 0xAA;
    save->crc = saveCrc(save, 0x20);
    func_8006E6C8();
    eepromWriteBlocks(getEepromMq(), slot * 4, save, 0x20);
    func_8006E6FC();
    waitMs(15);
    func_8006E6C8();
    result = eepromReadBlocks(getEepromMq(), slot * 4, &readBack, 0x20);
    func_8006E6FC();
    handleEepromResult(result);
    if (result == 0) {
        if (!valid(&readBack) || memCompare(&readBack, save, 0x20)) {
            saveMenuItems[n++].id = 0x3E0;
            saveMenuItems[n++].id = 0x3FE;
            saveMenuItems[n++].id = 0x418;
            saveMenuItems[n++].id = 0x3A4;
            saveMenuItems[n++].id = 0x3C0;
            runSaveMenu(n, 0, 0);
            clearSaveSlot(slot);
        }
    } else {
        clearSaveSlot(slot);
    }
    return result;
}
