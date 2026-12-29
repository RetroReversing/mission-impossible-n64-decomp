#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef s32 OSMesg_;
typedef struct OSMesgQueue_s OSMesgQueue_;
typedef struct OSTimer_s OSTimer_;
extern s32 osSetTimer(OSTimer_ *, u64, u64, OSMesgQueue_ *, OSMesg_ *);
extern s32 osRecvMesg(OSMesgQueue_ *, OSMesg_ *, s32);
extern s32 osEepromRead(OSMesgQueue_ *, u8, u8 *);
extern u64 osClockRate;
extern OSTimer_ eepromTimer;
extern OSMesgQueue_ eepromMsgQueue;
extern OSMesg_ eepromMsg;

/* Reads length bytes from EEPROM in 8-byte blocks from address, waiting about 12 ms after each block; returns the first error. */ s32 eepromReadBlocks(OSMesgQueue_ *mq, u8 address, u8 *buffer, s32 length) {
    s32 ret;

    ret = 0;
    if (address > 0x40) {
        return -1;
    }
    while (length > 0) {
        ret = osEepromRead(mq, address, buffer);
        if (ret != 0) {
            return ret;
        }
        length -= 8;
        address++;
        buffer += 8;
        osSetTimer(&eepromTimer, (u64) 12000 * osClockRate / 1000000, 0, &eepromMsgQueue, &eepromMsg);
        osRecvMesg(&eepromMsgQueue, 0, 1);
    }
    return ret;
}

