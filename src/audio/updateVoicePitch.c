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

void alSynSetPitch(void *, void *, f32); /* matched callee */
f32 approxSpecialFunc(f32); /* matched callee */
extern f64 f64SemitoneToOctave;
extern f64 f64PitchMaxClamp;
extern s32 audioVoices;
extern M2C_UNK audioSynth;

typedef struct {
    char pad0[0x20];
    f32 m20;
    f32 m24;
    f32 m28;
    char pad2C[0x1C];
    f32 m48;
    f32 m4C;
    char pad50[0x52];
    u16 mA2;
    char padA4[0xC];
    u8 mB0;
    char padB1[0x2];
    s8 mB3;
} Rec_func_800708C8_arg0;

/* Updates a voice's pitch: eases the pitch toward its target over a glide, adds pitchDelta, and sets the synth pitch when it changes, capping it at 2.0. */ void updateVoicePitch(void *voice, s32 voiceIndex, f32 pitchDelta) {
    f32 glideFrom;
    f32 pitch;
    s32 glideFrames;
    u16 glideStep;
    u8 glideLeft;

    glideLeft = (((Rec_func_800708C8_arg0 *) voice)->mB0);
    pitch = (((Rec_func_800708C8_arg0 *) voice)->m28);
    glideFrames = glideLeft & 0xFF;
    if (glideFrames != 0) {
        glideStep = (((Rec_func_800708C8_arg0 *) voice)->mA2);
        if (glideLeft >= glideStep) {
            glideFrom = (((Rec_func_800708C8_arg0 *) voice)->m48);
            pitch = glideFrom + (((pitch - glideFrom) / (f32) glideFrames) * (f32) glideStep);
        }
        (((Rec_func_800708C8_arg0 *) voice)->m4C) = pitch;
    }
    pitch += pitchDelta + ((Rec_func_800708C8_arg0 *) voice)->m20;
    if (pitch != (((Rec_func_800708C8_arg0 *) voice)->m24)) {
        (((Rec_func_800708C8_arg0 *) voice)->m24) = pitch;
        pitch = approxSpecialFunc((f32) ((f64) pitch * f64SemitoneToOctave));
        if (f64PitchMaxClamp < (f64) pitch) {
            pitch = 2.0f;
            (((Rec_func_800708C8_arg0 *) voice)->mB3) = 0;
        }
        alSynSetPitch(&audioSynth, audioVoices + (voiceIndex * 0x1C), pitch);
    }
}

