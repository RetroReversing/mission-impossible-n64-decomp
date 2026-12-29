#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80073D50 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D750 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EE30 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009370C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CD1C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF3D0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800826B0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DF80 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C110 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008937C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800746CC in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BFF0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DC10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A01E0 in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089E1C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067A70 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F7C0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FB0C_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DECC in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DA6C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019DBCC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to relocateOffsetTable in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800900B0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005D91C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055AB4 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066B10 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AEFC4 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800145E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DBA0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067874 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099740 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035A3C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082FE0 in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C7EC in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F794 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to n_alEnvmixerPull in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD7D0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80188AC4 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800896E0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F440 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097EA0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006772C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Adds base to each nonzero word in a table of count 32-bit offsets, turning them into pointers. */ void relocateOffsetTable(s32 *table, s32 base, s32 count) {
    u8 __repair_frame[8];
    char *cursor;
    s32 value;
    s32 i;

    cursor = table;
    i = 0;
    if (count > 0) {
        do {
            value = *(s32 *)cursor;
            i += 1;
            if (value != 0) {
                *(s32 *)cursor = value + base;
            }
            cursor += 4;
        } while (i < count);
    }
}

