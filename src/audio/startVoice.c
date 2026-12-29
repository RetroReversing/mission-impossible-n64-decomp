#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
s32 f0;
u8 pad4[8];
s32 fC;
u8 pad10[20];
f32 f24;
u8 pad28[24];
s32 f40;
s32 f44;
u8 pad48[12];
f32 f54;
f32 f58;
f32 f5C;
u8 pad60[8];
f32 f68;
u8 pad6C[8];
s32 f74;
s32 f78;
u8 pad7C[20];
s16 f90;
s16 f92;
s16 f94;
s16 f96;
u16 f98;
s16 f9A;
s16 f9C;
s16 f9E;
s16 fA0;
u8 padA2[6];
s16 fA8;
u8 padAA[10];
u8 fB4;
u8 fB5;
u8 fB6;
u8 fB7;
u8 padB8[1];
u8 fB9;
u8 fBA;
u8 padBB[3];
u8 fBE;
u8 fBF;
u8 fC0;
u8 fC1;
u8 padC2[2];
u8 fC4;
u8 padC5[5];
u8 fCA;
u8 fCB;
} Obj;
extern s32 audioFrameRate;
extern s32 nextVoiceId;
extern s32 *sampleAddrTable;
extern s32 voiceDefaultParam;

/* Clears an audio voice slot to defaults, then starts sampleIndex on it at the given volume, pan and priority, returning the new voice id. */ s32 startVoice(Obj *voice, s32 sampleIndex, s32 volume, s32 pan, s32 priority)
{
  u8 *cursor;
  u8 savedFlags;
  u32 n;
  s16 v;
  s32 t;
  savedFlags = voice->fC1;
  voice->f0 = 0;
  cursor = (u8 *)voice;
  for (n = 0; n < 304; n++)
  {
    *(cursor++) = 0;
  }

 voice->f98 = 0xFFFF;
 voice->fC4 = 0xFF;
 voice->fB6 = 0xFF;
 voice->f24 = 99.9f;
 voice->f94 = voice->fA0 = 0x6000 / audioFrameRate;
 voice->fCA = 0;
 voice->f92 = 1;
 voice->fCB = 127;
 voice->fB4 = 127;
 voice->f68 = 2*(1.0/64.0);
 voice->fB5 = 64;
 voice->f9A = 1;
 voice->f9C = 1;
 voice->fC = -1;
 voice->f96 = 0x80;
 voice->fA8 = 0x80;
 voice->f90 = 0x80;
 voice->fB7 = 1;
 voice->fBE = 1;
 voice->f54 = 1.0f;
 voice->fB9 = 127;
 voice->fBF = 255;
 voice->f58 = 1.0/255.0;
 voice->fBA = 127;
 voice->fC0 = 15;
 voice->f5C = 1.0/15.0;
 voice->f74 = voiceDefaultParam;
 voice->fC1 = savedFlags;
    voice->f9E = sampleIndex;
    voice->f96 = volume;
    voice->fA8 = pan;
    voice->f44 = priority;
    voice->f40 = nextVoiceId++;
    voice->f0 = voice->f78 = sampleAddrTable[sampleIndex];
    return voice->f40;
}

