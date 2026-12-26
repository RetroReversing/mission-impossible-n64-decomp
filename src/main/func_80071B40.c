#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008A69C in Tigger's Honey Hunt (matched), with its names changed by decompdecomp */
/* identical to func_800682F0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007006C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E354 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E44C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067FAC in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_80093018;
extern f64 D_80093020;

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

u8 *func_80071B40(Obj8C630 *effect_in, u8 *cursor) {
  Obj8C630 * effect;
    f64 seg;
    f64 rate;

    (*(u8 *)((char *)effect_in + 0xAE)) = *cursor++;
    (*(u8 *)((char *)effect_in + 0xCD)) = *cursor;
  effect = effect_in;
  effect_in = 0;
    seg = D_80093018 / (f64)(f32)(*(u8 *)((char *)effect + 0xCD));
    cursor++;
    rate = (f64)-(f32)*cursor / D_80093020;
    (*(f32 *)((char *)effect + 0xD4)) = (f32)seg;
    (*(f32 *)((char *)effect + 0x1C)) = (f32)rate;
    return cursor + 1;
}

