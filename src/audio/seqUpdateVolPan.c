#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { char c[0x1C]; } Voice;
typedef struct { u8 p0[0xC]; s32 mC; u8 p10[8]; u32 m18; u8 p1c[0x96-0x1c]; s16 m96; u16 m98; u8 p9a[4]; u16 m9E; u8 pa0[8]; s16 mA8; u8 paa[9]; u8 mB3; u8 mB4; u8 mB5; u8 mB6; u8 pb7[5]; u8 mBC; } Chan;
extern void alSynSetPan(void *, Voice *, u8);
extern void alSynSetVol(void *, Voice *, s16, s32);
extern Voice * audioVoices;
extern s32 audioFrameUsec;
extern u16 pairMaskFirst;
extern u16 pairMaskSecond;
extern u8 audioSynth[];

/* Recomputes the output volume and pan of sequence channel p (voice index voiceIdx) from its volume, expression,
 * and pan fields, and sends the new values to the synth only when they have changed. */
void seqUpdateVolPan(Chan *p, s32 voiceIdx) {
    u32 vol;
    u32 scale;
    s32 t;

    vol = ((u32)p->mB4 * p->mBC * p->mB3 * p->m96) >> 13;
    if (vol > 0x7FFF) {
        vol = 0x7FFF;
    }
    if (p->m9E == 0) {
        scale = pairMaskSecond;
    } else {
        scale = pairMaskFirst;
    }
    vol = vol * scale;
    t = p->mC;
    vol = vol >> 15;
    if (t != -1) {
        vol = (vol * t) / p->m18;
    }
    if (vol != p->m98) {
        p->m98 = vol; alSynSetVol(audioSynth, audioVoices + voiceIdx, (s16)vol, audioFrameUsec);
    }
    if (p->mB5 != p->mB6) {
        vol = ((p->mB5 * p->mA8) >> 7) & 0x7F; p->mB6 = vol; alSynSetPan(audioSynth, audioVoices + voiceIdx, vol);
    }
}

