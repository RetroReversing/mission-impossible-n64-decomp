#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Voice {
    s32 active;
    s32 f04;
    u32 time;
    s32 cnt;
    u8 pad10[4];
    u32 f14;
    u8 pad18[0x14];
    f32 f2c;
    s32 f30;
    s32 f34;
    u32 f38;
    u32 f3c;
    s32 f40;
    u8 pad44[0x2C];
    s32 f70;
    u8 pad74[0x18];
    u32 f8c;
    u8 pad90[2];
    u16 f92;
    u16 f94;
    u8 pad96[8];
    s16 f9e;
    u8 padA0[2];
    u16 fa2;
    u8 padA4[0x17];
    u8 fbb;
    u8 padBC[5];
    u8 fc1;
    u8 padC2[4];
    u8 fc6;
    u8 padC7[5];
    u8 fcc;
    u8 fcd;
    u8 padCE[0x130 - 0xCE];
} Voice;

void alSynStopVoice(void *, void *);
void restartVoiceSlot(Voice *, s32);
void envStepRamp(Voice *);
void voiceVolumeRampStep(Voice *);
f32 blinkTick(Voice *);
f32 updateVoiceVibrato(Voice *);
void cmdStreamStep(Voice *);
void envelopeStep(Voice *);
s32 updateSeqChannel(Voice *, s32);
s32 seqUpdateVolPan(Voice *, s32);
s32 updateVoicePitch(Voice *, s32, f32);
extern s32 audioVoiceCount;
typedef struct { u8 b[0x1C]; } ALV;
extern ALV *audioVoices;
extern Voice *audioChans;
extern s32 audioFrameUsec;
extern char audioSynth[];

/* Advances every active voice by one audio frame: runs its sequence and envelope steps,
 * updates volume and pitch, and stops voices whose note count has run out. Returns the
 * frame length in microseconds. */
s32 updateAudioVoices(void) {
    Voice *voice;
    s32 voiceIdx;
    f32 pitch;

    for (voiceIdx = 0, voice = audioChans; voiceIdx < audioVoiceCount; voiceIdx++, voice++) {
        if (voice->active == 0) {
            continue;
        }
        if (voice->f04 != 0) {
            restartVoiceSlot(voice, voiceIdx);
        }
        voice->time += voice->f94;
        if (voice->f92 != 0x7FFF) {
            while (voice->f38 < voice->time) {
                if (voice->active == 0) {
                    break;
                }
                updateSeqChannel(voice, voiceIdx);
            }
            if (voice->active == 0) {
                continue;
            }
        }
        if ((voice->f34 != 0) && (voice->f14 < voice->time)) {
            cmdStreamStep(voice);
        }
        if ((voice->f30 != 0) && (voice->f14 < voice->time)) {
            envelopeStep(voice);
        }
        if (voice->cnt != -1) {
            voice->cnt--;
            if (voice->cnt == -1) {
                voice->f34 = 0;
                voice->f30 = 0;
                voice->f70 = 0;
                voice->f9e = 0;
                voice->f40 = 0;
                voice->active = 0;
                if (voice->fc1 != 0) {
                    voice->fc1 = 0;
                    alSynStopVoice(audioSynth, &audioVoices[voiceIdx]);
                }
            }
        }
        if (voice->fc1 != 0) {
            if (voice->fbb != 0) {
                envStepRamp(voice);
            }
            if ((voice->fcc != 0) && (voice->f8c < voice->time)) {
                voiceVolumeRampStep(voice);
            }
            pitch = voice->f2c;
            if (voice->fcd != 0) {
                pitch += updateVoiceVibrato(voice);
            }
            if (voice->fc6 != 0) {
                pitch += blinkTick(voice);
            }
            if (voice->f04 == 0) {
                updateVoicePitch(voice, voiceIdx, pitch);
                seqUpdateVolPan(voice, voiceIdx);
            }
        }
        voice->fa2 = (voice->time - voice->f3c) >> 8;
    }
    return audioFrameUsec;
}

