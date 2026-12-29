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

s32 countVoicesMatching(s32); /* matched callee */
s32 MusBankStartSong(void *, s32); /* matched callee */
s32 archiveReadEntry(s32, s32, s32);                   /* extern */
M2C_UNK setVoiceFade(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setVoiceChannelsByOwner(s32, M2C_UNK);                /* extern */
M2C_UNK setSoundVolume(s32, M2C_UNK);                /* extern */
extern u16 defaultSoundId;
extern u16 defaultSoundParam;
extern s8 defaultSoundVol;
extern u8 animSpeedDouble;
extern void *musicBankHandle;
extern s32 sfxBank;
extern s32 sfxWorkBuffer;
extern s32 loadedSoundBuf;
extern s32 musicOwner;
extern s32 D_800938EC;
extern s32 soundHandle;

/* Switches the music to trackId. Stops the playing song first, and starts the new one once its bank is loaded. Does nothing if the track is already set. */ void setMusicTrack(u16 trackId) {
    s32 songHandle;

    (*(u8 *)&defaultSoundVol) = 0x80;
    if (defaultSoundParam != 0xFFFF) {
        if (countVoicesMatching(2) & 0xFFFF) {
            setVoiceFade(2, 0);
            do {

            } while (countVoicesMatching(2) & 0xFFFF);
        }
        musicOwner = 0;
        soundHandle = 0;
        defaultSoundParam = 0xFFFF;
        D_800938EC = 0;
    }
    if (defaultSoundId != (trackId & 0xFFFF)) {
        if (countVoicesMatching(2) & 0xFFFF) {
            setVoiceFade(2, 0);
            do {

            } while (countVoicesMatching(2) & 0xFFFF);
        }
        musicOwner = 0;
        soundHandle = 0;
        defaultSoundId = trackId;
        loadedSoundBuf = sfxWorkBuffer;
        if (!(archiveReadEntry(sfxBank, trackId & 0xFFFF, sfxWorkBuffer) & 0xFF)) {
            musicOwner = 0;
            defaultSoundId = 0xFFFF;
            loadedSoundBuf = 0;
            return;
        }
        goto block_11;
    }
block_11:
    if (musicOwner == 0) {
        songHandle = MusBankStartSong(musicBankHandle, loadedSoundBuf);
        musicOwner = songHandle;
        setVoiceChannelsByOwner(songHandle, 0x80);
        if (animSpeedDouble != 0) {
            setSoundVolume(musicOwner, 0xC0);
        }
    }
}

