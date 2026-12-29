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

void setMusicTrack(u16); /* matched callee */
void setMusicTrackVolume(s32, s32); /* matched callee */
M2C_UNK startSfxVoices(u16, s32, u16);               /* extern */
extern s32 soundSourceObj;
extern u16 pendingSoundId;
extern u16 pendingSoundParam;
extern u8 pendingSoundVol;

/* Starts the music track or sound effect queued in pendingSoundId, once sound is resumed. */ void playPendingSound(void) {
    if (pendingSoundId != 0xFFFF) {
        if (pendingSoundParam == 0xFFFF) {
            if (pendingSoundVol != 0x80) {
                setMusicTrack(pendingSoundId);
                return;
            }
            setMusicTrackVolume((s32) pendingSoundId, 0x80);
            return;
        }
        startSfxVoices(pendingSoundId, soundSourceObj, pendingSoundParam);
    }
}

