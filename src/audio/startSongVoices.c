#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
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

void resetVoice(u8 *); /* matched callee */
void relocateOffsetTable(s32 *, s32, s32); /* matched callee */
s32 pickVoiceSlot(void *, s32);                     /* extern */
extern s32 audioChans;
extern s32 nextVoiceId;

/* Starts a song's voices: for each nonzero entry in the song's data table, resets one audio channel,
   links it to the song and sets its entry values and a new voice id. Returns that voice id. */
s32 startSongVoices(void *song) {
    volatile u64 scratch;
    s32 voiceCount;
    s32 offset;
    s32 voiceId;
    s32 entryA;
    s32 entryB;
    s32 entryData;
    s32 i;
    u8 *voice;

    voiceCount = M2C_FIELD(song, s32 *, 0);
    if ((u32) M2C_FIELD(song, u32 *, 4) < 0x400U) {
        relocateOffsetTable(song + 4, (s32) song, 5);
        relocateOffsetTable((s32 *) M2C_FIELD(song, u32 *, 4), (s32) song, voiceCount);
        relocateOffsetTable(M2C_FIELD(song, s32 **, 8), (s32) song, voiceCount);
        relocateOffsetTable(M2C_FIELD(song, s32 **, 0xC), (s32) song, voiceCount);
    }
    i = 0;
    voiceId = nextVoiceId++;
    if (voiceCount > 0) {
        __repair_rows: {
            offset = i * 4;
            if (*(s32 *)(offset + M2C_FIELD(song, u32 *, 4)) != 0) {
                voice = audioChans + (pickVoiceSlot(song, i) * 0x130);
                resetVoice(voice);
                M2C_FIELD(voice, M2C_UNK **, 0x70) = song;
                entryA = M2C_FIELD(song, s32 **, 8)[i];
                M2C_FIELD(voice, s32 *, 0x84) = entryA;
                M2C_FIELD(voice, s32 *, 0x34) = entryA;
                entryB = M2C_FIELD(song, s32 **, 0xC)[i];
                M2C_FIELD(voice, s32 *, 0x80) = entryB;
                M2C_FIELD(voice, s32 *, 0x30) = entryB;
                entryData = *(s32 *)(offset + M2C_FIELD(song, u32 *, 4));
                M2C_FIELD(voice, s32 *, 0x40) = voiceId;
                M2C_FIELD(voice, s32 *, 0x78) = entryData;
                M2C_FIELD(voice, s32 *, 0) = entryData;
            }
            i += 1;
        }
if (i < voiceCount) goto __repair_rows;
    }
    return voiceId;
}

