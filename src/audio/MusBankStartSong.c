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

s32 startSongVoices(s32);                             /* extern */
extern void *voiceDefaultParam;
extern void *soundBankBase;

/* Starts a song's voices. A valid voiceParam block (field 0x10 negative) becomes the default voice parameters while they start; the default is then restored. */ s32 MusBankStartSong(void *voiceParam, s32 songId) {
    s32 result;

    if ((voiceParam != NULL) && (M2C_FIELD(voiceParam, s32 *, 0x10) < 0)) {
        voiceDefaultParam = voiceParam;
    }
    result = startSongVoices(songId);
    voiceDefaultParam = soundBankBase;
    return result;
}

