#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void osCreateMesgQueue(void *, void *, s32);
void osStartThread(void *);
s32 osContInit(void *, u8 *, u16 *);
void osContSetCh(s32);
void osCreateThread(void *, s32, void *, s32, void *, s32);
void osSetEventMesg(s32, void *, void *);
extern u8 connectedPadMask;
extern s8 numControllers;
extern u8 padThread[];
extern u8 padMsgQueue[];
extern u8 padMsgBuf[];
extern u8 padEventMsg[];
extern ContStatus padStatus[];
extern u8 padThreadMain[];

/* Starts the pad thread and enables up to numPlayers controllers. Returns the mask of connected pads, or 0 if pad init fails. */
u8 initControllers(u8 numPlayers) {
    u16 i;
    u8 channels;

    osCreateMesgQueue(padMsgQueue, padMsgBuf, 1);
    osSetEventMesg(5, padMsgQueue, padEventMsg);
    if (osContInit(padMsgQueue, &connectedPadMask, (u16 *) padStatus) != 0) {
        return 0;
    }
    channels = numPlayers;
    if (numPlayers >= 5) {
        channels = 4;
    } else if (numPlayers == 0) {
        channels = 1;
    }
    numControllers = channels;
    osContSetCh(channels);
    for (i = 0; i < numPlayers; i++) {
        if ((connectedPadMask >> i) & 1) {
            if (!(padStatus[i].type & 4) || !(padStatus[i].type & 1)) {
                connectedPadMask &= ~(1 << i);
            }
        }
    }
    for (i = numPlayers; i < 4; i++) {
        connectedPadMask &= ~(1 << i);
    }
    osCreateThread(padThread, 7, padThreadMain, 0, padMsgQueue, 0xB);
    osStartThread(padThread);
    return connectedPadMask;
}
