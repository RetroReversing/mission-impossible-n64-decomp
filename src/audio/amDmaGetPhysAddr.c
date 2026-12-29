#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink_;
typedef struct { ALLink_ node; u32 startAddr; u32 lastFrame; s8 *ptr; } AMDMABuffer_;
typedef struct { s32 words[6]; } OSIoMesg_;
extern s32 osVirtualToPhysical();
extern void alLink();
extern void alUnlink();
extern s32 osPiStartDma();
extern u32 amFrameCount;
extern s32 amDmaMesgIndex;
typedef struct { u8 initialized; AMDMABuffer_ *firstUsed; AMDMABuffer_ *firstFree; } AMDMAState_;
extern AMDMAState_ amDma;
extern s32 amDmaMesgQueue[];
extern OSIoMesg_ *amDmaMesgs;
extern s32 amBufLen;
extern s32 amDmaDisabled;

/* Returns the physical address for ROM range addr..addr+len. Uses an audio DMA
 * buffer that already holds the range, or claims a free buffer and starts a PI DMA
 * into it. With amDmaDisabled set, it translates the address directly. */
s32 amDmaGetPhysAddr(s32 addr, s32 len) {
    s8 *bufData;
    s32 misalign, reqEnd, bufEnd;
    AMDMABuffer_ *buf, *prevBuf;

    if (amDmaDisabled & 1) {
        return osVirtualToPhysical(addr);
    }
    prevBuf = 0;
    buf = amDma.firstUsed;
    reqEnd = addr + len;
    while (buf) {
        bufEnd = buf->startAddr + amBufLen;
        if (buf->startAddr > addr) {
            break;
        } else if (reqEnd <= bufEnd) {
            buf->lastFrame = amFrameCount;
            bufData = buf->ptr + addr - buf->startAddr;
            return osVirtualToPhysical(bufData);
        }
        prevBuf = buf;
        buf = (AMDMABuffer_ *) buf->node.next;
    }
    buf = amDma.firstFree;
    if (!buf) {
        return osVirtualToPhysical(amDma.firstUsed);
    }
    amDma.firstFree = (AMDMABuffer_ *) buf->node.next;
    alUnlink(buf);
    if (prevBuf) {
        alLink(buf, prevBuf);
    } else if (amDma.firstUsed) {
        prevBuf = amDma.firstUsed;
        amDma.firstUsed = buf;
        buf->node.next = (ALLink_ *) prevBuf;
        buf->node.prev = 0;
        prevBuf->node.prev = (ALLink_ *) buf;
    } else {
        amDma.firstUsed = buf;
        buf->node.next = 0;
        buf->node.prev = 0;
    }
    bufData = buf->ptr;
    misalign = addr & 1;
    addr -= misalign;
    buf->startAddr = addr;
    buf->lastFrame = amFrameCount;
    osPiStartDma(&amDmaMesgs[amDmaMesgIndex++], 0, 0, addr, bufData, amBufLen, amDmaMesgQueue);
    return osVirtualToPhysical(bufData) + misalign;
}
