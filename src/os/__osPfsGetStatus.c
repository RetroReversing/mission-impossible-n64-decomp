#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80020B80 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A59B0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AA10 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014950 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004F5E0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B510 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C320 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073240 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084D40 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC6C0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005AA70 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_800A3B34;
extern u8 __osPfsPifRam[];
s32 __osSiRawStartDma(s32, void *);
s32 __osPfsRequestOneChannel(s32);
s32 __osPfsGetOneChannelData(s32, void *);
s32 osRecvMesg(s32, void *, s32);

/* Reads the controller pak status on a channel over the PIF. Returns 1, 2 or 4 for error states, otherwise the DMA result. */ s32 __osPfsGetStatus(s32 queue, s32 channel) {
    u8 data[8];
    u8 msg[8];
    s32 dmaResult;

    __osPfsRequestOneChannel(channel);
    __osSiRawStartDma(1, __osPfsPifRam);
    osRecvMesg(queue, msg, 1);
    dmaResult = __osSiRawStartDma(0, __osPfsPifRam);
    osRecvMesg(queue, msg, 1);
    __osPfsGetOneChannelData(channel, data);
    if ((data[2] & 1) && (data[2] & 2)) {
        return 2;
    }
    if ((*(u16 *)&data[2] & 0x1FF) != 0x100) {
        return 1;
    }
    if (data[2] & 4) {
        return 4;
    }
    return dmaResult;
}

