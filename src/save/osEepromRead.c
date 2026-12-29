#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to osEepromRead in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047590 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern void __osPackEepReadData(u8);
extern s32 __osEepStatus(s32, u16 *);
extern void __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(s32, void *, s32);
extern u8 __osContLastCmd;
extern u8 __osEepPifRam[];

/* Reads 8 bytes from the EEPROM block at address into buffer, through the pif RAM and the message queue. Returns 0 on success, -1 if the address is out of range, or the error code. */ u32 osEepromRead(s32 mq, u8 address, u8 *buffer) {
    u8 statusBuf[8];
    u8 reply[12];
    u16 eepType;
    u32 res;
    u8 *pos;
    u8 *src;
    s32 i;
    __osSiGetAccess();
    res = __osEepStatus(mq, (u16 *)statusBuf);
    eepType = (*(u16 *)statusBuf & 0xC000) & 0xFFFF;
    src = __osEepPifRam;
    if (res != 0) {
        __osSiRelAccess();
        return 8;
    }
    if (eepType == 0x8000) {
        if (address > 0x40) {
            __osSiRelAccess();
            return -1;
        }
    } else if (eepType != 0xC000) {
        __osSiRelAccess();
        return 8;
    }
    while (statusBuf[2] & 0x80) {
        __osEepStatus(mq, (u16 *)statusBuf);
    }
    __osPackEepReadData(address);
    __osSiRawStartDma(1, __osEepPifRam);
    osRecvMesg(mq, 0, 1);
    __osSiRawStartDma(0, __osEepPifRam);
    __osContLastCmd = 4;
    osRecvMesg(mq, 0, 1);
    for (i = 3; i >= 0; i--) src++;
    __builtin_memcpy(reply, src, 12);
    res = (reply[1] & 0xC0) >> 4;
    if (res == 0) {
        pos = reply + 4;
        do { *buffer++ = *pos++; } while ((s32)pos < (s32)(reply + 12));
    }
    __osSiRelAccess();
    return res;
}

