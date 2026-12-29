#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to __osPackReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800A7F70[];
extern u8 __osMaxControllers;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
/* Clears the slot words of the PIF command buffer, then writes one read-request packet per controller, ending the list with 0xFE. */ void __osPackReadData(void)
{
    Buf8 readPacket;
    register s32 i;
    s32 n;
    s32 *slotPtr;
    u8 *pifCmd;
    u8 count;

    pifCmd = (u8 *)(D_800A7F70 + 0x1250);
    i = 0xE;
    slotPtr = (s32 *)(pifCmd + 0x38);
    do {
        *slotPtr = 0;
        i -= 1;
        slotPtr -= 1;
    } while (i >= 0);

    count = __osMaxControllers;
    n = 0;
    *(s32 *)(D_800A7F70 + 0x128C) = 1;

    readPacket.b[0] = 0xFF;
    readPacket.b[1] = 1;
    readPacket.b[2] = 4;
    *(u16 *)&readPacket.b[4] = 0xFFFF;
    readPacket.b[3] = 1;
    readPacket.tail[0] = -1;
    readPacket.tail[1] = -1;

    for (i = 0; i < __osMaxControllers; i++) {
        *(Buf8 *)pifCmd = readPacket;
        pifCmd += 8;
    }
    *pifCmd = 0xFE;
}

