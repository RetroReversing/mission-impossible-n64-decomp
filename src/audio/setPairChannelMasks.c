#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80057074 in Milos_Astro_Lanes (local match library) (matched), with its names changed by decompdecomp */
/* identical to memsetBytes in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C8A4 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091144 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A7A4 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BCDF4 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080124 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B9F4 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069B64 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086E04 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007239C in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800999C4 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B684 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800878A4 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065494 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D07C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D588_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004BDD8 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B494 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C648 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019B604 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 pairMaskFirst;
extern s16 pairMaskSecond;

/* Stores a channel mask for pair channel 1 (bit 0 of channels) and/or pair channel 2 (bit 1). */ void setPairChannelMasks(s32 channels, s16 mask) {
    if (channels & 1) {
        pairMaskFirst = mask;
    }
    if (channels & 2) {
        pairMaskSecond = mask;
    }
}

