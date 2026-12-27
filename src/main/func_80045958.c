#include "common.h"

typedef struct { u8 b[4]; } Str4;
typedef struct { u8 pad[0x12]; Str4 id; u8 ver; u8 p2[5]; u32 crc; } Save;
typedef struct { s16 id; s16 y; } Item;
extern Str4 saveGameId;
extern Item D_800A9870[];
extern u64 osClockRate;
extern u64 osGetTime(void);
extern u64 func_80083BD0(u64 n, u64 d);
extern u32 saveCrc(void *p, s32 n);
extern void func_8006E6C8(void);
extern void *getEepromMq(void);
extern s32 eepromReadBlocks(void *a, u8 b, void *c, s32 d);
extern void func_8006E6FC(void);
extern void handleEepromResult(s32 a);
extern s32 func_80083610(void *, void *);
extern s32 eepromWriteBlocks(void *a, u8 b, void *c, s32 d);
extern s32 func_80082C80(void *, void *, u32);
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

s32 func_80045958(s32 arg0, Save *arg1) {
    Save buf;
    s16 n;
    s32 ret;

    n = 0;
    arg1->ver = 0xAA;
    arg1->crc = saveCrc(arg1, 0x20);
    func_8006E6C8();
    eepromWriteBlocks(getEepromMq(), arg0 * 4, arg1, 0x20);
    func_8006E6FC();
    wait_ms(15);
    func_8006E6C8();
    ret = eepromReadBlocks(getEepromMq(), arg0 * 4, &buf, 0x20);
    func_8006E6FC();
    handleEepromResult(ret);
    if (ret == 0) {
        if (!valid(&buf) || func_80082C80(&buf, arg1, 0x20)) {
            D_800A9870[n++].id = 0x3E0;
            D_800A9870[n++].id = 0x3FE;
            D_800A9870[n++].id = 0x418;
            D_800A9870[n++].id = 0x3A4;
            D_800A9870[n++].id = 0x3C0;
            runSaveMenu(n, 0, 0);
            clearSaveSlot(arg0);
        }
    } else {
        clearSaveSlot(arg0);
    }
    return ret;
}
