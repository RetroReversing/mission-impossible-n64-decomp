#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_80022080 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BCD0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004FFA0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048970 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800257E0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085D00 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005BB00 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_800BA904[];
extern s32 D_800BA90C;
extern s32 D_800BA910;
extern s32 leoDiskBuffer;
extern s32 __osPiTable;
s32 bzero(void *, s32);
s32 __osDisableInt(void);
void __osRestoreInt(s32);

void *osLeoDiskInit(void) {
    u8 *p = D_800BA904;
    s32 old;
    s32 v;

    p[0] = 2;
    D_800BA90C = 0xA5000000;
    p[1] = 3;
    p[4] = 6;
    p[2] = 6;
    p[5] = 1;
    p[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_800BA910 = 0;
    bzero(p + 0x10, 0x60);
    v = __osDisableInt();
    old = __osPiTable;
    __osPiTable = (s32)(p - 4);
    leoDiskBuffer = (s32)(p - 4);
    *(s32 *)(p - 4) = old;
    __osRestoreInt(v);
    return p - 4;
}

