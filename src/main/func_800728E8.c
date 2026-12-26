#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink_;
typedef struct { ALLink_ node; u32 startAddr; u32 lastFrame; s8 *ptr; } AMDMABuffer_;
typedef struct { s32 words[6]; } OSIoMesg_;
extern s32 osVirtualToPhysical();
extern void alLink();
extern void alUnlink();
extern s32 osPiStartDma();
extern u32 D_8008E7E0;
extern s32 D_8008E7E4;
typedef struct { u8 initialized; AMDMABuffer_ *firstUsed; AMDMABuffer_ *firstFree; } AMDMAState_;
extern AMDMAState_ D_800A5190;
extern s32 D_800A51B0[];
extern OSIoMesg_ *D_800A51D0;
extern s32 D_800A51D8;
extern s32 D_800BA8EC;

s32 func_800728E8(s32 addr, s32 len) {
    s8 *foundBuffer;
    s32 delta, addrEnd, buffEnd;
    AMDMABuffer_ *dmaPtr, *lastDmaPtr;

    if (D_800BA8EC & 1) {
        return osVirtualToPhysical(addr);
    }
    lastDmaPtr = 0;
    dmaPtr = D_800A5190.firstUsed;
    addrEnd = addr + len;
    while (dmaPtr) {
        buffEnd = dmaPtr->startAddr + D_800A51D8;
        if (dmaPtr->startAddr > addr) {
            break;
        } else if (addrEnd <= buffEnd) {
            dmaPtr->lastFrame = D_8008E7E0;
            foundBuffer = dmaPtr->ptr + addr - dmaPtr->startAddr;
            return osVirtualToPhysical(foundBuffer);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = (AMDMABuffer_ *) dmaPtr->node.next;
    }
    dmaPtr = D_800A5190.firstFree;
    if (!dmaPtr) {
        return osVirtualToPhysical(D_800A5190.firstUsed);
    }
    D_800A5190.firstFree = (AMDMABuffer_ *) dmaPtr->node.next;
    alUnlink(dmaPtr);
    if (lastDmaPtr) {
        alLink(dmaPtr, lastDmaPtr);
    } else if (D_800A5190.firstUsed) {
        lastDmaPtr = D_800A5190.firstUsed;
        D_800A5190.firstUsed = dmaPtr;
        dmaPtr->node.next = (ALLink_ *) lastDmaPtr;
        dmaPtr->node.prev = 0;
        lastDmaPtr->node.prev = (ALLink_ *) dmaPtr;
    } else {
        D_800A5190.firstUsed = dmaPtr;
        dmaPtr->node.next = 0;
        dmaPtr->node.prev = 0;
    }
    foundBuffer = dmaPtr->ptr;
    delta = addr & 1;
    addr -= delta;
    dmaPtr->startAddr = addr;
    dmaPtr->lastFrame = D_8008E7E0;
    osPiStartDma(&D_800A51D0[D_8008E7E4++], 0, 0, addr, foundBuffer, D_800A51D8, D_800A51B0);
    return osVirtualToPhysical(foundBuffer) + delta;
}

