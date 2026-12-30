#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } Rec;
typedef struct {
    s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C;
    u8 *unk20; u8 *unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; s32 unk3C;
} Config;
void *loadArchive(void *, void *);
s32 loadBank(void *, u32);
Rec *getBankInfo(void *, u32);
s32 taskAlloc(u32);
void taskRealloc(s32, u32);
s32 audioInit(Config *);
void memset(s32, s32, s32);
s32 getScheduler(void);
u32 getBankEntryCount(void *);
void waitForNextFrame(void);
void setPairChannelMasks(s32, u16);
void initSoundBank(s32, s32);

extern u8 D_94440[];
extern u8 D_2FE2A0[];
extern u8 textArchiveRomStart[];
extern u8 audioRecordPtrTable[];
extern u8 soundPriorityDefaults[];
extern s32 audioWorkBuf;
extern Config audioConfig;
extern void *audioArchive;
extern s32 audioBank1Handle;
extern s32 audioBank0Param;
extern s32 musicBankHandle;
extern s32 musicBankInitParam;
extern void *sfxBank;
extern s32 sfxWorkBuffer;
extern u8 pairFirstSetting;
extern u8 pairSecondSetting;
extern f32 drawDistSq;

/* Sets the two channel levels (0..7) and sends them to the mixer as 12-bit and 11-bit masks. */
static inline void setPairLevels(s32 levelA, s32 levelB) {
    u16 v;
    v = levelA;
    pairFirstSetting = levelA;
    if (v != 0) {
        v = ((v & 7) << 0xC) | 0xFFF;
    }
    setPairChannelMasks(1, v);
    v = levelB;
    pairSecondSetting = levelB;
    if (v != 0) {
        v = ((v & 7) << 0xB) | 0x7FF;
    }
    setPairChannelMasks(2, v);
}

/* Loads the sound banks, sets up the audio config and work heap, runs audioInit, then
   allocates the largest buffer the banks will need for the message queue. */
void audioSystemInit(void) {
    u32 size;
    u32 n;
    u32 max;
    u16 i;

    audioArchive = loadArchive(D_94440, D_94440 + 0x269E60);
    sfxBank = loadArchive(D_2FE2A0, textArchiveRomStart);
    musicBankHandle = loadBank(audioArchive, 3);
    musicBankInitParam = getBankInfo(audioArchive, 2)->unkC;
    audioBank1Handle = loadBank(audioArchive, 1);
    audioBank0Param = getBankInfo(audioArchive, 0)->unkC;
    audioWorkBuf = taskAlloc(0x493E0);
    memset(audioWorkBuf, 0, 0x493E0);
    audioConfig.unk0 = 0;
    audioConfig.unk4 = 0x18;
    audioConfig.unk8 = getScheduler();
    audioConfig.unk20 = audioRecordPtrTable;
    audioConfig.unk24 = soundPriorityDefaults;
    audioConfig.unk28 = 0x100;
    audioConfig.unk2C = 0x5622;
    audioConfig.unk30 = 0x800;
    audioConfig.unk34 = 1;
    audioConfig.unk38 = 0x24;
    audioConfig.unkC = 0x18;
    audioConfig.unk14 = 0x493E0;
    audioConfig.unk3C = 0x1000;
    audioConfig.unk10 = audioWorkBuf;
    audioConfig.unk18 = audioBank1Handle;
    audioConfig.unk1C = audioBank0Param;
    size = audioInit(&audioConfig) + 0x40;
    if (size < 0x493E0) {
        taskRealloc(audioWorkBuf, size);
    }
    max = 0;
    initSoundBank(musicBankHandle, musicBankInitParam);
    waitForNextFrame();
    waitForNextFrame();
    setPairLevels(7, 7);
    drawDistSq = 9000000.0f;
    for (i = 0; i < getBankEntryCount(sfxBank); i++) {
        n = getBankInfo(sfxBank, i)->unk0;
        if (max < n) {
            max = n;
        }
    }
    n = getBankInfo(sfxBank, 5)->unk0 + 0x20;
    n += getBankInfo(sfxBank, 6)->unk0;
    if (max < n) {
        max = n;
    }
    sfxWorkBuffer = taskAlloc(max);
}
