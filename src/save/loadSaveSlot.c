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
extern s32 writeSaveSlot(s32 arg0);
extern void clearSaveSlot(s16);
extern void runSaveMenu(s32, s32, s32);

static inline void wait_ms(s32 ms) {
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

/* Reads save slot `slot` from EEPROM into `dest`. A header with a bad CRC is rewritten
 * if it carries the "IMF" id, otherwise the menu runs and the slot is reset. Returns 0
 * on success, 1 if there is no usable save, or the EEPROM error code. */
s32 loadSaveSlot(s32 slot, Save *dest) {
    Save buf;
    s16 itemCount;
    s32 result;
    Save *save;

    itemCount = 0;
    save = &buf;
    func_8006E6C8();
    result = eepromReadBlocks(getEepromMq(), slot * 4, save, 0x20);
    func_8006E6FC();
    wait_ms(15);
    handleEepromResult(result);
    if (result == 0) {
        if (!valid(save)) {
            if (strCompare(&save->id, &saveGameId)) {
                writeSaveSlot(slot);
            } else {
                saveMenuItems[itemCount++].id = 0x355;
                saveMenuItems[itemCount++].id = 0x373;
                saveMenuItems[itemCount++].id = 0x38C;
                saveMenuItems[itemCount++].id = 0x3A4;
                saveMenuItems[itemCount++].id = 0x3C0;
                runSaveMenu(itemCount, 0, 0);
                clearSaveSlot(slot);
            }
            result = 1;
        } else if (save->ver == 0xAA) {
            *dest = buf;
        } else {
            result = 1;
        }
    } else {
        clearSaveSlot(slot);
    }
    return result;
}
