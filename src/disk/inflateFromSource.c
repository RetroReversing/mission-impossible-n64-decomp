#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void romDmaRead(s32, s32, u32);
s32 inflateBlock(s32 *);
void memcpy(s32, s32, u32);
extern s32 infInptr;
extern s32 infOutptr;
extern s32 infSrcAddr;
extern s32 infInbuf;
extern u32 infInbufSize;
extern u32 infSrcLeft;
extern s32 infBitBuf;
extern s32 infBitCount;

/* Starts inflating a compressed source: copies its first chunk into the input buffer (memcpy from RAM, DMA from ROM), then decodes blocks until the last one; returns the error code or 0. */ s32 inflateFromSource(s32 srcAddr, s32 outBuf, u32 srcSize, s32 inBuf, u32 inBufSize) {
    s32 lastBlock;
    s32 err;
    u32 chunk;

    infSrcAddr = srcAddr;
    infInbuf = inBuf;
    infSrcLeft = srcSize;
    infInbufSize = inBufSize;
    if (srcSize != 0) {
        if (srcSize < inBufSize) {
            chunk = srcSize;
            infSrcLeft = 0;
        } else {
            chunk = inBufSize;
            infSrcLeft = srcSize - chunk;
        }
        if ((infSrcAddr & 0xF0000000) == 0x80000000) {
            memcpy(infInbuf, infSrcAddr, chunk);
        } else {
            romDmaRead(infSrcAddr, infInbuf, chunk);
        }
        infSrcAddr += chunk;
    }
    infOutptr = outBuf;
    infBitCount = 0;
    infBitBuf = 0;
    infInptr = infInbuf;
loop_9:
    err = inflateBlock(&lastBlock);
    if (err != 0) {
        return err;
    }
    if (lastBlock == 0) {
        goto loop_9;
    }
    return 0;
}

