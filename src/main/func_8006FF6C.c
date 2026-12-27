#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
void voice_slot_restart(Voice *, s32);
void Env_Update(Voice *);
void voiceVolumeRampStep(Voice *);
f32 blinkTick(Voice *);
f32 func_80070D64(Voice *);
void cmdStreamStep(Voice *);
void Envelope_Step(Voice *);
s32 updateSeqChannel(Voice *, s32);
s32 Seq_UpdateVolPan(Voice *, s32);
s32 func_800708C8(Voice *, s32, f32);
extern s32 audioVoiceCount;
typedef struct { u8 b[0x1C]; } ALV;
extern ALV *audioVoices;
extern Voice *audioChans;
extern s32 audioFrameUsec;
extern char audioSynth[];

s32 func_8006FF6C(void) {
    Voice *v;
    s32 i;
    f32 pitch;

    for (i = 0, v = audioChans; i < audioVoiceCount; i++, v++) {
        if (v->active == 0) {
            continue;
        }
        if (v->f04 != 0) {
            voice_slot_restart(v, i);
        }
        v->time += v->f94;
        if (v->f92 != 0x7FFF) {
            while (v->f38 < v->time) {
                if (v->active == 0) {
                    break;
                }
                updateSeqChannel(v, i);
            }
            if (v->active == 0) {
                continue;
            }
        }
        if ((v->f34 != 0) && (v->f14 < v->time)) {
            cmdStreamStep(v);
        }
        if ((v->f30 != 0) && (v->f14 < v->time)) {
            Envelope_Step(v);
        }
        if (v->cnt != -1) {
            v->cnt--;
            if (v->cnt == -1) {
                v->f34 = 0;
                v->f30 = 0;
                v->f70 = 0;
                v->f9e = 0;
                v->f40 = 0;
                v->active = 0;
                if (v->fc1 != 0) {
                    v->fc1 = 0;
                    alSynStopVoice(audioSynth, &audioVoices[i]);
                }
            }
        }
        if (v->fc1 != 0) {
            if (v->fbb != 0) {
                Env_Update(v);
            }
            if ((v->fcc != 0) && (v->f8c < v->time)) {
                voiceVolumeRampStep(v);
            }
            pitch = v->f2c;
            if (v->fcd != 0) {
                pitch += func_80070D64(v);
            }
            if (v->fc6 != 0) {
                pitch += blinkTick(v);
            }
            if (v->f04 == 0) {
                func_800708C8(v, i, pitch);
                Seq_UpdateVolPan(v, i);
            }
        }
        v->fa2 = (v->time - v->f3c) >> 8;
    }
    return audioFrameUsec;
}

