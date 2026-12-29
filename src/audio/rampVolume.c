#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to rampVolume in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E50C in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A0AC in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80054514 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089ECC in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009687C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F744 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A26BC in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097A9C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2CAC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D3EC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015EB4 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA74C in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800063EC in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B7E4 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027DFAC in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007411C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800937BC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800789F4 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5CFC in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800642E4 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045E8C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80124ED4_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E83C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007502C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028EB4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007215C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018DAC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035CD4 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068D3C in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003692C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018CC0C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F5A4 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B788C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074B74 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DAAAC in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010244C in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060DAC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to rampVolume in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Scales a volume by a fixed-point rate raised to a step count, for envelope ramps.
 */
f32 rampVolume(f32 vol, s32 steps, s32 rateInt, s32 rateFrac) {
    f32 result;
    f32 factor;
    s32 count;
    s32 bit;

    count = steps >> 3;
    if (count == 0) {
        return vol;
    }
    result = 1.0f;
    bit = 0;
    factor = ((f32) (rateInt << 0x10) + (f32) (rateFrac & 0xFFFF)) / 65536.0f;
loop_3:
    if (count & 1) {
        result *= factor;
    }
    count = count >> 1;
    if (count != 0) {
        bit += 1;
        factor *= factor;
        if (bit >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return vol * result;
}

