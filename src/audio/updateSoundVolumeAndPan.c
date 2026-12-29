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

s32 objHasFlags(void *, s32); /* matched callee */
M2C_UNK getSoundVolumeAndPan(void *, u8 *, u8 *);          /* extern */
M2C_UNK setChannelValueByOwner(s32, u8);                     /* extern */
M2C_UNK setVoiceChannelsByOwner(s32, u8);                     /* extern */
extern u16 defaultSoundParam;
extern u8 soundSourceVolume;
extern s32 soundHandle;
extern void *soundSourceObj;

/* Updates the playing sound's volume and pan from its source object, or centers it at full volume when there is no source. */ void updateSoundVolumeAndPan(void) {
    u8 volume;
    u8 pan;

    if ((defaultSoundParam != 0xFFFF) && (soundHandle != 0)) {
        if ((soundSourceObj != NULL) && !(objHasFlags(soundSourceObj, 0x20) & 0xFF)) {
            getSoundVolumeAndPan(soundSourceObj, &volume, &pan);
        } else {
            pan = 0x80;
            volume = soundSourceVolume;
        }
        setChannelValueByOwner(soundHandle, volume);
        setVoiceChannelsByOwner(soundHandle, pan);
    }
}

