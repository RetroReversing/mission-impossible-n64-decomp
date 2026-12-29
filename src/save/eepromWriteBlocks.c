#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef s32 OSMesg_;
typedef struct OSMesgQueue_s OSMesgQueue_;
typedef struct OSTimer_s OSTimer_;
extern s32 osSetTimer(OSTimer_ *, u64, u64, OSMesgQueue_ *, OSMesg_ *);
extern s32 osRecvMesg(OSMesgQueue_ *, OSMesg_ *, s32);
extern s32 osEepromWrite(OSMesgQueue_ *, u8, u8 *);
extern u64 osClockRate;
extern OSTimer_ eepromTimer;
extern OSMesgQueue_ eepromMsgQueue;
extern OSMesg_ eepromMsg;

/* Writes length bytes to EEPROM in 8-byte blocks starting at blockAddr, waiting ~12 ms after each block for the write to finish; returns -1 if the address is out of range. */ s32 eepromWriteBlocks(OSMesgQueue_ *eepromQueue, u8 blockAddr, u8 *data, s32 bytesLeft) {
    s32 status;

    status = 0;
    if (blockAddr > 0x40) {
        return -1;
    }
    while (bytesLeft > 0) {
        status = osEepromWrite(eepromQueue, blockAddr, data);
        if (status != 0) {
            return status;
        }
        bytesLeft -= 8;
        blockAddr++;
        data += 8;
        osSetTimer(&eepromTimer, (u64) 12000 * osClockRate / 1000000, 0, &eepromMsgQueue, &eepromMsg);
        osRecvMesg(&eepromMsgQueue, 0, 1);
    }
    return status;
}

