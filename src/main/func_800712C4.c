#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8007EA98 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093374 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C984 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF038 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DBE8 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BD78 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088FE4 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074324 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BC58 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D878 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089A84 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800676D8 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D6D4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D834 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CFFC4 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800356A4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800A317C;

s32 func_800712C4(s32 arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;

    var_a2 = 0;
    do {
        temp_a1 = D_800A317C * 2;
        temp_v0 = D_800A317C & 0x48000000;
        temp_v1 = (temp_v0 == 0x48000000) | (temp_v0 == 0x08000000);
        D_800A317C = temp_a1;
        var_a2 += 1;
        if (temp_v1 != 0) {
            D_800A317C = temp_a1 | 1;
        }
    } while (var_a2 < 8);
    return (s32) ((f32) arg0 * (((f32) D_800A317C / 65536.0f) / 65536.0f));
}

