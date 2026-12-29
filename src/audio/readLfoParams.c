#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008A69C in Tigger's Honey Hunt (matched), with its names changed by decompdecomp */
/* identical to func_800682F0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007006C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E354 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E44C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067FAC in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern f64 twoPi;
extern f64 lfoDepthScale;

typedef struct {
    u8 pad_0[0x20];
    f32 f20;
    u8 pad_24[0x92];
    volatile u8 fB6;
    u8 pad_B7[0x1E];
    volatile u8 fD5;
    u8 pad_D6[6];
    f32 fDC;
} Obj8C630;

/* Reads three bytes of sound data into effectObj: a byte stored at +0xAE, a period (phase step = 2*pi / period) and a depth; returns the position after them. */ /* Reads two LFO parameter bytes from the sound data into effectObj: the period (phase step = 2*pi / period) and the depth, then returns the position after them. */ u8 *readLfoParams(Obj8C630 *effectObj, u8 *data) {
  Obj8C630 * effect;
    f64 phaseStep;
    f64 depth;

    (*(u8 *)((char *)effectObj + 0xAE)) = *data++;
    (*(u8 *)((char *)effectObj + 0xCD)) = *data;
  effect = effectObj;
  effectObj = 0;
    phaseStep = twoPi / (f64)(f32)(*(u8 *)((char *)effect + 0xCD));
    data++;
    depth = (f64)-(f32)*data / lfoDepthScale;
    (*(f32 *)((char *)effect + 0xD4)) = (f32)phaseStep;
    (*(f32 *)((char *)effect + 0x1C)) = (f32)depth;
    return data + 1;
}

