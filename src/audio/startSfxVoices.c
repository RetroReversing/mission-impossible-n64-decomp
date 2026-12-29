#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 getBankInfo(void *, u32);
s32 countVoicesMatching(s32);
s32 MusBankStartSong(void *, s32);
M2C_UNK getSoundVolumeAndPan(s32, u8 *, u8 *);
s32 archiveReadEntry(void *, s32, s32);
M2C_UNK setVoiceFade(M2C_UNK, M2C_UNK);
M2C_UNK setChannelValueByOwner(s32, u8);
M2C_UNK setVoiceChannelsByOwner(s32, u8);
M2C_UNK setSoundVolume(s32, M2C_UNK);
extern u16 defaultSoundId;
extern u16 defaultSoundParam;
extern s8 defaultSoundVol;
extern u8 soundSourceVolume;
extern u8 animSpeedDouble;
extern void *musicBankHandle;
extern void *sfxBank;
extern s32 sfxWorkBuffer;
extern s32 loadedSoundBuf;
extern s32 musicOwner;
extern s32 D_800938EC;
extern s32 soundHandle;
extern s32 soundSourceObj;

/* Starts a sound effect on two voices (main sample arg0, second sample arg2); volume and pan come from source arg1, or centre/default when 0. */
void startSfxVoices(u16 arg0, s32 arg1, u16 arg2) {
    u8 vol;
    u8 pan;
    s32 t;
    s32 temp_a2;

    s32 temp_v0;

    if (countVoicesMatching(2) & 0xFFFF) {
        setVoiceFade(2, 0);
        do {

        } while (countVoicesMatching(2) & 0xFFFF);
    }
    musicOwner = 0;
    soundHandle = 0;
    (*(u8 *)&defaultSoundVol) = 0x80;
    if (defaultSoundId != arg0) {
        defaultSoundId = arg0;
        loadedSoundBuf = sfxWorkBuffer;
        if ((archiveReadEntry(sfxBank, arg0, sfxWorkBuffer) & 0xFF) == 0) { musicOwner = 0; defaultSoundId = 0xFFFF; loadedSoundBuf = 0; soundHandle = 0; defaultSoundParam = 0xFFFF; D_800938EC = 0; return; }
    }
    if (defaultSoundParam != arg2) {
        defaultSoundParam = arg2;
        temp_a2 = sfxWorkBuffer + ((*(s32 *)getBankInfo(sfxBank, arg0) + 0x10) & ~0xF);
        D_800938EC = temp_a2;
        if ((archiveReadEntry(sfxBank, arg2, temp_a2) & 0xFF) == 0) { musicOwner = 0; defaultSoundId = 0xFFFF; loadedSoundBuf = 0; soundHandle = 0; defaultSoundParam = 0xFFFF; D_800938EC = 0; return; }
    }
    soundSourceObj = arg1;
    if (arg1 != 0) {
        getSoundVolumeAndPan(arg1, &vol, &pan);
    } else {
        pan = 0x80;
        vol = soundSourceVolume;
    }
    musicOwner = MusBankStartSong(musicBankHandle, loadedSoundBuf);
    temp_v0 = MusBankStartSong(musicBankHandle, D_800938EC);
    soundHandle = temp_v0;
    setChannelValueByOwner(temp_v0, vol);
    setVoiceChannelsByOwner(musicOwner, 0x80U);
    setVoiceChannelsByOwner(soundHandle, pan);
    if (animSpeedDouble != 0) {
        setSoundVolume(musicOwner, 0xC0);
        setSoundVolume(soundHandle, 0xC0);
    }
}

