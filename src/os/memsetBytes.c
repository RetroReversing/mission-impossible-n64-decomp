#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80058BB8 in Milos_Astro_Lanes (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074D8C in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080F10 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099D20 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EE10 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C5730 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800848D0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043100 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E210 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B470 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007466C in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E2E0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FD00 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A119C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C240 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069BF0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800707FC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009098C_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DEA0 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FC60 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019FE10 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Fills size bytes starting at dst with value (byte-wise memset; does nothing when size is 0). */ void memsetBytes(s8 *dst, s8 value, s32 size) {
    u8 __repair_frame[8];
    s32 remaining;
    s8 *ptr;

    ptr = dst;
    remaining = size - 1;
    if (size != 0) {
        do {
            *ptr = value;
            remaining -= 1;
            ptr += 1;
        } while (remaining != -1);
    }
}

